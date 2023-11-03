#include <cstring>
#include <iostream>
#include "my_string.hpp"
#include "reference_counter.hpp"

int main()
{
    ref_counter<my_string> s(new my_string("Hello world"));
    s.print();
    {
        ref_counter<my_string> t = s;
        s.print();
        t.print();
        std::cout << s->getChar(1) << std::endl;
        s.print();
        t.print();
    }
    s->setChar(1, 'E');
    s.print();
};