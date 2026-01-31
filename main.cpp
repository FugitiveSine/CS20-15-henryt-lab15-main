#include <iostream>
#include "HashTableOpen.hpp"
using namespace std;

void testTable();

int main(){

    testTable();
    return 0;
};


void testTable() {
    Dictionary<string, string> *d = new HashTableOpen<string, string>(10);
    string command;
    string key, value;

    while (true) {
        cout << "Choose a function (clear, find, insert, remove, size, quit): ";
        cin >> command;

        if (command == "clear") {
            d->clear();
            cout << "Cleared the dictionary!" << endl;
        }
        else if (command == "find") {
            cout << "Enter a key to find: ";
            cin.ignore();
            getline(cin, key);
            try {
                value = d->find(key);
                cout << "Found value: " << value << endl;
            } catch (const string &e) {
                cout << e << endl;
            }
        }
        else if (command == "insert") {
            cout << "Enter a record to insert.\nKey: ";
            cin.ignore();
            getline(cin, key);
            cout << "Value: ";
            getline(cin, value);
            try {
                d->insert(key, value);
                cout << "Stored!" << endl;
            } catch (const string &e) {
                cout << e << endl;
            }
        }
        else if (command == "remove") {
            cout << "Enter a key to remove: ";
            cin.ignore();
            getline(cin, key);
            try {
                d->remove(key);
                cout << "Removed!" << endl;
            } catch (const string &e) {
                cout << e << endl;
            }
        }
        else if (command == "size") {
            cout << "Size: " << d->size() << endl;
        }
        else if (command == "quit") {
            break;
        }
        else {
            cout << "invalid option" << endl;
        }

        cout << endl;
    }

    delete d;
}