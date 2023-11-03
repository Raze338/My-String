#pragma once

class my_string {
public:
    my_string();                            /* Default Constructor*/
    my_string(const char*);                 /* Constructor Overload */
    my_string(const my_string&);            /* Copy Constructor */
    my_string& operator=(const my_string&); /* Copy Assignment */
    ~my_string();                           /* Destructor */

    void setChar(const int, const char&);
    char getChar(const int) const;
    void print() const;

private:
    char* data;
    int* refcount;
};