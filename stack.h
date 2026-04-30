/* *************************************************
*   Name: Sidney Cheung
*   Assignment: Simple Integer Stack Project
*   Purpose: Header/Interface for the Stack class with a Constructor
*            and provides stack methods: pop, peek, push, and isEmpty.
************************************************* */

#ifndef STACK_STACK_H
#define STACK_STACK_H

#include <stdexcept>

class IntStack {
public:
    /**********************
    Constructors
    ***********************/
    IntStack();

    /**********************
    Methods
    ***********************/
    bool push(int);
    int pop();
    int peek();
    bool isEmpty();
    
    /**********************
    Attributes
    ***********************/
    static const int MAXSIZE = 10;

private:
    /**********************
    Attributes
    ***********************/
    int arr[MAXSIZE]; 
    int top;
};

#endif // STACK_STACK_H