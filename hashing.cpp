#include "hashing.hpp"
#include <string>
using namespace std;

// A helper method for hashing strings:
// convert a given string into its equivalent base-10 integer
// when treated as a base-256 ASCII number
int base256conversion(const string &s) {
    // TODO
    int maxSize = s.size();
    int base = 1;
    int total = 0;
    for(int i = 0; i < maxSize; i++){
        total += (base * (s[maxSize - 1 - i]));
        base *= 256;
    }
    return total;
}

// hashes a string by:
// 1) dividing it into a number of substrings ("folds")
//    each of which is foldSize-many characters long, then
// 2) converting each fold into a base-256 integer, and finally
// 3) combining everything together
int cs20::hash(const string &key, int foldSize) {
    // TODO
    int temp = 0;
    int index = 0;
    for(int i = 0; i < key.size(); i+= foldSize){
        temp += base256conversion(key.substr(i, foldSize));
        //index += foldSize;
    }
    
    return temp;
}