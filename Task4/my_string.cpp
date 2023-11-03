#include <iostream>
#include <cstring>
#include <stdexcept>

#include "my_string.hpp"
#include "reference_counter.hpp"

my_string::my_string() : data(nullptr)
{

}
my_string::my_string(const char *message)
{
    data = new char[strlen(message) + 1]; /**/
    strcpy(data, message);
}

// copy constructor
my_string::my_string(my_string const &other)
{
    this->data = other.data;
}

// copy assignment operator
my_string &my_string::operator=(my_string const &s)
{
    if (this != &s)
    {
        this->data = s.data;
    }
    return *this;
}

// destructor
my_string::~my_string(){

}

char my_string::getChar(const int i) const
{
    if (i < 0 || i >= strlen(data))
    {
        throw std::out_of_range("Index out of range");
    }
    return data[i];
}

void my_string::setChar(const int i, const char &c)
{
    if (i < 0 || i >= strlen(data))
    {
        throw std::out_of_range("Index out of range");
    }
    data[i] = c;
}

void my_string::print() const
{
    std::printf("%s", data);
}