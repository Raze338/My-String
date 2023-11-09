#include <iostream>
#include <cstring>
#include <stdexcept>

#include "my_string.hpp"

// Default Constructor
/*Initialise string with nullptr
and allocating memory to 'refcount', and assigning it to 1,
indicating one referece to the object.*/
my_string::my_string() : data(nullptr), refcount(new int(1)) {}

// Constructor Overload
/*Allocate memory to 'data' and 'refcount', 
and assign refcount to 1, indicating one referece
to the object, and copy the string 'message' into 'data'.*/
my_string::my_string(const char *message) {

    data = new char[strlen(message) + 1];
    refcount = new int(1);
    strcpy(data, message);
}

// Copy Constructor
/*Create new object from the existing one, and share
the 'data' pointer with the source object (Shallow copy),
and doing the same for 'refcount', as well as incrementing 'refcount'.*/
my_string::my_string(const my_string &other) : data(other.data), refcount(other.refcount) {

    (*refcount)++;
}

// Copy Assignment Operator
/*Copy Assignment operator for assigning one object to another.
check for self-assignemnt, and if not, then if decrement of 
'refcount' is == 0, delete data and refcount of object. Then share
'data' pointer with this object (Shallow copy), and increment 'refcount'.*/
my_string &my_string::operator=(const my_string &s) {

    if (this != &s) {

        if (--(*refcount) == 0) {

            delete[] data;
            delete refcount;
        }
        data = s.data;
        refcount = s.refcount;
        (*refcount)++;
    }
    return *this;
}

// Destructor
/*Destructor for freeing up memory. 
Check if the decrement of the 'refcount' is == 0,
and if it is at 0, print refcount to showcase it 
when it is at '0', then delete 'data' and the 'refcount' of the object.*/
my_string::~my_string() {

    if (--(*refcount) == 0) {

        std::cout << "Refcount:" << "[" << *refcount << "]" << std::endl;   
        delete[] data;
        delete refcount;
    }
}

// getChar function
/*Function to return character in desired index.
Check if index out of range and throw an exception if so.*/
char my_string::getChar(const int i) const {

    if (i < 0 || i >= strlen(data)) {

        throw std::out_of_range("Index out of range");
    }
    return data[i];
}

// setChar function
/*Function to set character to value of 'c' in desired index.
Check if index out of range and throw an exception if so.*/
void my_string::setChar(const int i, const char &c) {

    if (i < 0 || i >= strlen(data)) {

        throw std::out_of_range("Index out of range");
    }
    data[i] = c;
}

// print function
/*Function to print 'data' and the 'refcount' to it.*/
void my_string::print() const {

    std::cout << data << "[" << *refcount << "]" << std::endl;
}