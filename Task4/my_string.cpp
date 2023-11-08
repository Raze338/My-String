#include <iostream>
#include <cstring>
#include <stdexcept>

#include "my_string.hpp"
#include "reference_counter.hpp"


// Default Constructor
/*Initialise string with nullptr.*/
my_string::my_string() : data(nullptr) {}

// Constructor Overload
/*Allocate memory to 'data' and copy the string 'message' into it.*/
my_string::my_string(const char *message) {

    data = new char[strlen(message) + 1]; 
    strcpy(data, message);
}

// Copy Constructor
/*Create new object from the existing one, and share 
the 'data' pointer with the source object (Shallow copy).*/
my_string::my_string(const my_string &other) {

    data = other.data;
}

// Copy Assignment Operator
/*Copy Assignment Operator for assigning one object to another.
Check for self-assignment, and then share 'data' 
pointer with this object (Shallow copy).*/
my_string &my_string::operator=(const my_string &s) {

    if (this != &s) {

        data = s.data;
    }
    return *this;
}

// Destructor
/*Destructor for freeing up memory.*/
my_string::~my_string() {}

// Output Operator
/*Overloads the output operator to allow the printing of 'my_string' objects into a stream*/
std::ostream &operator<<(std::ostream &os, const my_string &obj) {
    os << obj.data;
    return os;
}

// getChar function
/*Function to return character in desired index.
Check if index out of range and throw an exception if so.*/
char my_string::getChar(const int i) const{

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
