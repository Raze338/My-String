# Project Name

A concise description of your project goes here.

## Table of Contents

- [About](#about)
- [Getting Started](#getting-started)
- [Usage](#usage)
- [Features](#features)
- [Contributing](#contributing)

## About

This project is associated with the "UFCFWR-15-3 Advanced Systems Programming" course and is focused on various aspects of C++ programming, including dynamic class creation, the use of pointers in C++, working with C++11 features, utilizing C++11's smart pointers, and basic template usage.

## Getting Started

Describe how to get your project up and running. Include installation instructions, system requirements, and any prerequisites.

## Reference Counting
The project introduces the concept of reference counting, a method for automatic memory management. Reference counting keeps a counter with each object, indicating the number of references that exist to the object. When a pointer is copied, the count is incremented, and when a pointer goes out of scope or is reset, the count is decremented. When the count reaches zero, the object is deleted, as it is no longer in use.

Task 1
-Task 1 involves implementing a simplified version of C++'s string class to explore the idea of reference counting. The class is able to handle strings of any length using dynamic memory allocation, and assignment and copy operators should not make a copy of the string, allowing them to share the same backing memory.




Task 2
-Task 2 extends the string implementation to support automatic reference counting. The interface for my_string should remain the same, but the destructor now frees allocated memory if the reference count is 0. Output includes the reference count.




Task 3
-Task 3 demonstrates the case of a reference count of 0.




Task 4
-Task 4 focuses on creating a template class that handles reference counting. This template class will be used to rework the string class implementation and other classes that need reference counting. The solution for the previous tasks should not be affected by these changes.




### Installation

Provide step-by-step instructions on how to install your project. You can use code blocks and list dependencies if necessary.

```bash
# Example installation commands
npm install my-project

![Project Logo](./images/logo.png)
