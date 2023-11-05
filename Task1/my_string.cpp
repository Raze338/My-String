#include <iostream>
#include <cstring>
#include <stdexcept>

#include "my_string.hpp"

// Default Constructor
/*Initialise string with nullptr.*/
my_string::my_string() : data(nullptr) {}

// Constructor Overload
/*Allocate memory to 'data' and copy the string 'message' into it.*/
my_string::my_string(const char *message)
{
    data = new char[strlen(message) + 1];    
    strcpy(data, message);
}

// Copy Constructor
/*Create new object from the existing one, and share 
the 'data' pointer with the source object (Shallow copy).*/
my_string::my_string(my_string const &other)
{
    this->data = other.data;
}

// Copy Assignment Operator
/*Copy Assignment Operator for assigning one object to another.
Check for self-assignment, and then share 'data' 
pointer with this object (Shallow copy).*/
my_string &my_string::operator=(my_string const &s)
{   
    if (this != &s)
    {
        this->data = s.data;
    }
    return *this;
}
 
// getChar function
/*Function to return character in desired index.
Check if index out of range and throw an exception.*/
char my_string::getChar(const int i) const
{
    if (i < 0 || i >= strlen(data))
    {
        throw std::out_of_range("Index out of range");
    }
    return data[i];
}

// setChar function
/*Function to set character to value of 'c' in desired index.
Check if index out of range and throw an exception.*/
void my_string::setChar(const int i, const char &c)
{
    if (i < 0 || i >= strlen(data))
    {
        throw std::out_of_range("Index out of range");
    }
    data[i] = c;
}

// print function
/*Function to print 'data'.*/
void my_string::print() const
{   
    std::printf("%s\n", data);
}