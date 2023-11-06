#include <cstring>
#include <iostream>
#include <vector>
#include "my_string.hpp"
#include "reference_counter.hpp"

int main()
{
    // Create a reference counter 's' holding a new 'my_string' object
    ref_counter<my_string> s(new my_string("Hello world"));
    s.print();
    {   
        // Create a reference counter 't' and initialize it with 's'
        ref_counter<my_string> t = s;
        s.print();
        t.print();
        std::cout << s->getChar(1) << std::endl;
        s.print();
        t.print();
    }
    s->setChar(1, 'E');
    s.print();


    // TEST CASE <int>
    ref_counter<int> int_(new int(4));
    ref_counter<int> int2(int_);
    int_.print();

    // TEST CASE <double>
    ref_counter<double> double_(new double(5.1));
    ref_counter<double> double2_(double_);
    double_.print();

     // TEST CASE <bool>
    ref_counter<bool> bool_(new bool(false));
    ref_counter<bool> bool_2(bool_);
    bool_.print();
};