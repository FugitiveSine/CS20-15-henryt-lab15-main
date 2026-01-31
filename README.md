[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/bk51j7Tx)
# Lab 15

## Directions

You are going to implement the hash table data structure
using open hashing as the CRP.
Your `HashTableOpen` class will need to use an array of Linked Lists as the underlying hash table.

To test your implementation, you will need to:
* Write your own main file that uses a `Dictionary<Key, Val>` for some `Key` and `Val` types.
* Implement the `HashTableOpen` class
* Make sure hashing.hpp/.cpp has a hash function for whatever `Key` type is in your main program.
  (It has the same TODOs as the previous lab. You can copy that over and/or write a different hash function.)


## Notes

- The hash table relies on `ht`, a dynamic array of dynamic linked lists, to store the records.
    + You must allocate memory for `ht` in the constructor and release its memory in the destructor.
    + Remember, there are two layers of memory here!
    + Instead of `LinkedList<Record>` objects, each linked list is stored only as a `Node` pointer
      representing the head of that list (or `nullptr` if that list is empty).
        + Each `Node` has a `Record r` and a `Node *next`.
- Use the parameter for the constructor to initialize `M`, the size of `ht`.
- When searching for a record in the hash table, you must first hash the key using the `cs20::hash` function,
  and then use the `%` operator.
    + Remember, what's being stored in `ht` are `Node` pointers representing the heads of linked lists.
    After finding the slot, you will have to manipulate `Nodes` as if you were writing `LinkedList` methods.
    + Be wary of Linked List edge cases!
- `insert`, `find`, and `remove` should throw errors if they're unable to complete their tasks, like this:
    ```C++
    throw std::string("message goes here");
    ```
- The size of the hash table is not the same thing as `M`
    + We define the size as the number of elements stored in the hash table
    + You may need to traverse `ht` and count how many records are in each linked list
