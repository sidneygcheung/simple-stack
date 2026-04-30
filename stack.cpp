/* *************************************************
*  Name: Sidney Cheung
*  Assignment: Simple Integer Stack Project
*  Purpose: Implementation for the Stack class with a Constructor
*            and provides stack methods: pop, peek, push, and isEmpty.  
************************************************* */

#include "stack.h"

IntStack::IntStack() {
    /* *************************************************
    Default constructor for IntStack(). It accepts no parameters.

    @param: na
    @return: na
    @exception: na
    * ************************************************* */

    top = -1;
}

bool IntStack::push(int topInt) {
    /* *************************************************
    Boolean Push Method that accepts an integer parameter that will be pushed to the top of the stack.

    @param: Integer put into the stack
    @return: bool value of True (if int value is pushed) or False (if stack is full)
    @exception: na
    * ************************************************* */

    bool pushed = false;
    if (top < MAXSIZE -1) {
        arr[++top] = topInt;
        pushed = true;
    }
    return pushed;
}

int IntStack::pop() {
    /* *************************************************
    Integer Pop Method that will pop the value at the top of the stack if it is present.

    @param: na
    @return: integer value if the stack is not empty
    @exception: underflow error of the Standard Library Header if the stack is empty
    * ************************************************* */

    if (top < 0) {
        throw std::underflow_error("Stack underflow error.");
    }
    return arr[top--];
}

int IntStack::peek() {
    /* *************************************************
    Integer Integer Method that will peek the value at the top of the stack if it is present.

    @param: na
    @return: integer value if the stack is not empty
    @exception: underflow error of the Standard Library Header if the stack is empty
    @note: identical to the pop method except for decrementing the top value in the array
    * ************************************************* */

    if (top < 0) {
        throw std::underflow_error("Stack underflow error.");
    }
    return arr[top];
}

bool IntStack::isEmpty() {
    /* *************************************************
    Boolean isEmpty Method that returns whether the stack is empty.

    @param: na
    @return: True (if top < 0) or False (if top >= 0)
    @exception: na
    * ************************************************* */
   
    return top < 0;
}
