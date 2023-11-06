#pragma once
#include <iostream>

class my_string {
public:
    my_string();                            /* Default Constructor */
    my_string(const char*);                 /* Constructor Overload */
    my_string(const my_string&);            /* Copy Constructor */
    my_string& operator=(const my_string&); /* Copy Assignment */
    friend std::ostream& operator<<(std::ostream&, const my_string&);
    ~my_string();                           /* Destructor */

    char getChar(const int) const;          /* getChar function */
    void setChar(const int, const char&);   /* setChar function */
    void print() const;                     /* print function */

private:
    char* data;                             /* String variable */

};