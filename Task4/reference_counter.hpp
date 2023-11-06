#pragma once

template <class T>
class ref_counter
{
public:
    // Default Constructor
    /*Initialise string with nullptr
    and assign refcount to 1.*/
    ref_counter() : data(nullptr), refcount(new int(1)) {};

    // Constructor Overload 
    /*Initialize 'data' with the provided pointer
    and assign it a reference counter.*/
    ref_counter(T *message) : data(message), refcount(new int(1)) {};

    // Copy Constructor 
    /*Create new object from the existing one, and share
    the 'data' pointer with the source object (Shallow copy),
    and doing the same for 'refcount', as well as incrementing 'refcount'.*/
    ref_counter(const ref_counter &other) : data(other.data), refcount(other.refcount) 
    {
        (*refcount)++;
    };

    // Copy Assignment Operator
    /*Copy Assignment operator for assigning one object to another.
    check for self-assignemnt, and if not,  then if decrement of 
    'refcount' is == 0, delete 'data' and 'refcount' of object. Then share
    'data' pointer with this object (Shallow copy), and increment 'refcount'.*/
    ref_counter &operator=(const ref_counter &s) 
    {
        if (this != &s)
        {
            if (--(*refcount) == 0)
            {
                delete data;
                delete refcount;
            }
            this->data = s.data;
            this->refcount = s.refcount;
            (*refcount)++;
        }
        return *this;
    };

    // Member Access Operator
    /*Overload the member access operator '->'.
    Allows for accessing members of the managed object 
    through the 'ref_counter' object.*/
    T *operator->() { return data; }

    // Dereference Operator
    /*Allows for dereferencing of the data being given*/
    T* operator*() { return *data; }

    // Destructor
    /*/*Destructor for freeing up memory. 
    Check if he decrement of the refcount is == 0,
    and if it is at 0, then delete 'data' and the 'refcount' of the object.*/
    ~ref_counter() 
    {
        if (--(*refcount) == 0)
        {
            delete data;
            delete refcount;
        }
    }

    // print function
    /*Function to print 'refcount'.*/
    void print()
    {
        std::cout << *data << " [" << *refcount << "]" << std::endl;
    }

private:
    T *data; // Poiner to object
    int *refcount; // Refcount variable
};