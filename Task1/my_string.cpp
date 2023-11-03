#include <iostream>
#include <cstring>
#include <stdexcept>

#include "my_string.hpp"

// Default Constructor
my_string::my_string() : data(nullptr)
{
    /*Initialise object with nullptr*/
}

// Constructor Overload
my_string::my_string(const char *message)
{
    /*Allocate memory to 'data' and copy 'message' into it*/
    data = new char[strlen(message) + 1];    
    strcpy(data, message);
}

// Copy Constructor
my_string::my_string(my_string const &other)
{
    /*Create new object from the existing one, and share 
    the 'data' pointer with the source object (Shallow copy)*/
    this->data = other.data;
}

// Copy Assignment Operator
my_string &my_string::operator=(my_string const &s)
{   
    /*Copy Assignment Operator for assigning one object to another.
    Check for self-assignment, and then share 'data' 
    pointer with this object (Shallow copy)*/
    if (this != &s)
    {
        this->data = s.data;
    }
    return *this;
}
 
// getChar function
char my_string::getChar(const int i) const
{
    /*Function to return character in desired index.
    Check if index out of range and throw an exception*/
    if (i < 0 || i >= strlen(data))
    {
        throw std::out_of_range("Index out of range");
    }
    return data[i];
}

// setChar function
void my_string::setChar(const int i, const char &c)
{
    /*Function to set character to value of 'c' in desired index.
    Check if index out of range and throw an exception*/
    if (i < 0 || i >= strlen(data))
    {
        throw std::out_of_range("Index out of range");
    }
    data[i] = c;
}

// print function
void my_string::print() const
{   /*Function to print 'data'*/
    std::printf("%s\n", data);
}