#pragma once

#include "reference_counter.hpp"
template <class T>
class ref_counter
{
public:
    ref_counter() /* Default Constructor*/
    {
        data = nullptr;
        refcount = new int(1);
    };

    ref_counter(T *message) : data(message), refcount(new int(1)) /* Constructor Overload */
                              {

                              };

    ref_counter(const ref_counter &other) : data(other.data), refcount(other.refcount) /* Copy Constructor */
    {
        // this->data = other.data;
        // this->refcount = other.refcount;
        (*refcount)++;
    };

    ref_counter &operator=(const ref_counter &s) /* Copy Assignment */
    {
        if (this != &s)
        {
            (*refcount)--;
            if (*refcount == 0)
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

    T *operator->() { return data; }

    ~ref_counter() /* Destructor */
    {
        (*refcount)--;
        if (*refcount == 0)
        {
            delete data;
            delete refcount;
        }
    };

    void print()
    {
        data->print();
        std::cout << " "
                  << "[" << *refcount << "]" << std::endl;
    }

private:
    T *data;
    int *refcount;
};