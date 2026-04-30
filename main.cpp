/*********************
 *   Name: Sidney Cheung
 *   Assignment: Simple Integer Stack Project
 *   Purpose: Driver file of the program that contains the main function.
 *            The program begins running here and orchestrates calls outside
 *            this file if needed. Includes main.h header file for the interface.
 **********************/

#include "main.h"

int main(int argc, char **argv)
{
    /**
     * This function is the application driver. It uses
     * and tests the functions from the stack cpp files.
     * This function will also contain developer testing.
     *
     * @param argc The number of command-line arguments (including the program name).
     * @param argv An array of C-style strings representing the arguments.
     * @return int Returns 0 to indicate successful execution.
     * @exception: underflow_error for pop and peek cases
     * @note: na
     */

    std::srand((std::time(0)));
    int value;
    int min = 2;
    int randomRange;

    for (int i = 0; i < std::rand() % 1000 + 1; ++i)
    {
        switch (std::rand() % CHOICES + 1)
        {
        case 1:
        case 2:
        {

            /**
             * I. Test case: stack is empty
             *
             */
            IntStack stackPush;


            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                value = std::rand() % 100 + 1;
                if (stackPush.push(value))
                {
                    std::cout << "Pushed: " << value << std::endl;
                }
                else
                {
                    std::cout << "Push failed  " << std::endl;
                }
            }

            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                int action = std::rand() % 4;

                switch (action)
                {
                case 0:
                {
                    value = std::rand() % 100 + 1;
                    if (stackPush.push(value))
                    {
                        assert(stackPush.peek() == value);
                    }
                    else
                    {
                        std::cout << "Mix Operation: Push failed  " << std::endl;
                    }
                    break;
                }
                case 1:
                {
                    try
                    {
                        stackPush.pop();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation: Pop failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 2:
                {
                    try
                    {
                        stackPush.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 3:
                {
                    std::cout << "Mix Operation Stack is " << (stackPush.isEmpty() ? "empty" : "not empty") << std::endl;
                    break;
                }
                }
            }

            /**
             * II. Test case: stack is NOT empty
             *
             */
            randomRange = min + rand() % (IntStack::MAXSIZE - min + 1);
            for (int i = 0; i < randomRange; ++i)
            {
                value = std::rand() % 100 + 1;
                if (stackPush.push(value))
                {
                    std::cout << "Pushed: " << value << std::endl;
                }
                else
                {
                    std::cout << "Push failed  " << std::endl;
                }
            }

            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                int action = std::rand() % 4;

                switch (action)
                {
                case 0:
                {
                    value = std::rand() % 100 + 1;
                    if (stackPush.push(value))
                    {
                        assert(stackPush.peek() == value);
                    }
                    else
                    {
                        std::cout << "Mix Operation Push failed  " << std::endl;
                    }
                    break;
                }
                case 1:
                {
                    try
                    {
                        stackPush.pop();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Pop failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 2:
                {
                    try
                    {
                        stackPush.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 3:
                {
                    std::cout << "Mix Operation Stack is " << (stackPush.isEmpty() ? "empty" : "not empty") << std::endl;
                    break;
                }
                }
            }

            /**
             * III. test case: stack is full
             *
             *
             */

            for (int i = 0; i < IntStack::MAXSIZE; ++i)
            {
                value = std::rand() % 100 + 1;
                stackPush.push(value);
            }

            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                int action = std::rand() % 4;

                switch (action)
                {
                case 0:
                {
                    value = std::rand() % 100 + 1;
                    if (stackPush.push(value))
                    {
                        assert(stackPush.peek() == value);
                    }
                    else
                    {
                        std::cout << "Mix Operation Push failed  " << std::endl;
                    }
                    break;
                }
                case 1:
                {
                    try
                    {
                        stackPush.pop();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Pop failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 2:
                {
                    try
                    {
                        stackPush.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 3:
                {
                    std::cout << "Mix Operation Stack is " << (stackPush.isEmpty() ? "empty" : "not empty") << std::endl;
                    break;
                }
                }
            }

            break;
        }
        
        case 3:
        case 4:
        {

            /**
             * I. Test case: stack is empty
             *
             */

            IntStack stackPop;

            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                try
                {
                    stackPop.pop();
                }
                catch (std::underflow_error &e)
                {
                    std::cout << "Pop failed: " << e.what() << std::endl;
                }
            }

            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                int action = std::rand() % 4;

                switch (action)
                {
                case 0:
                {
                    value = std::rand() % 100 + 1;
                    if (stackPop.push(value))
                    {
                        assert(stackPop.peek() == value);
                    }
                    else
                    {
                        std::cout << "Mix Operation Push failed  " << std::endl;
                    }
                    break;
                }
                case 1:
                {
                    try
                    {
                        stackPop.pop();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Pop failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 2:
                {
                    try
                    {
                        stackPop.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 3:
                {
                    std::cout << "Mix Operation Stack is " << (stackPop.isEmpty() ? "empty" : "not empty") << std::endl;
                    break;
                }
                }
            }

            /**
             * II. Test case: stackPop is NOT empty
             *
             */
            randomRange = min + rand() % (IntStack::MAXSIZE - min + 1);
            for (int i = 0; i < randomRange; ++i)
            {
                value = std::rand() % 100 + 1;
                try
                {
                    stackPop.pop();
                }
                catch (std::underflow_error &e)
                {
                    std::cout << "Popped failed: " << e.what() << std::endl;
                }
            }

            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                int action = std::rand() % 4;

                switch (action)
                {
                case 0:
                {
                    value = std::rand() % 100 + 1;
                    if (stackPop.push(value))
                    {
                        assert(stackPop.peek() == value);
                    }
                    else
                    {
                        std::cout << "Mix Operation Push failed  " << std::endl;
                    }
                    break;
                }
                case 1:
                {
                    try
                    {
                        stackPop.pop();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Pop failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 2:
                {
                    try
                    {
                        stackPop.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 3:
                {
                    std::cout << "Mix Operation Stack is " << (stackPop.isEmpty() ? "empty" : "not empty") << std::endl;
                    break;
                }
                }
            }

            /**
             * III. test case: stackPop is full
             *
             *
             */

            for (int i = 0; i < IntStack::MAXSIZE; ++i)
            {
                value = std::rand() % 100 + 1;
                try
                {
                    stackPop.pop();
                }
                catch (std::underflow_error &e)
                {
                    std::cout << "Popped failed: " << e.what() << std::endl;
                }
            }

            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                int action = std::rand() % 4;

                switch (action)
                {
                case 0:
                {
                    value = std::rand() % 100 + 1;
                    if (stackPop.push(value))
                    {
                        assert(stackPop.peek() == value);
                    }
                    else
                    {
                        std::cout << "Mix Operation Push failed  " << std::endl;
                    }
                    break;
                }
                case 1:
                {
                    try
                    {
                        stackPop.pop();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Pop failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 2:
                {
                    try
                    {
                        stackPop.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 3:
                {
                    std::cout << "Mix Operation Stack is " << (stackPop.isEmpty() ? "empty" : "not empty") << std::endl;
                    break;
                }
                }
            }

            break;
        }

        case 5:
        {
            /**
             * I. Test case: stack is empty
             *
             */

            IntStack stackPeek;

            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                try
                {
                    stackPeek.peek();
                }
                catch (std::underflow_error &e)
                {
                    std::cout << "Peek failed: " << e.what() << std::endl;
                }
            }
            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                int action = std::rand() % 4;

                switch (action)
                {
                case 0:
                {
                    value = std::rand() % 100 + 1;
                    if (stackPeek.push(value))
                    {
                        assert(stackPeek.peek() == value);
                    }
                    else
                    {
                        std::cout << "Mix Operation Push failed  " << std::endl;
                    }
                    break;
                }
                case 1:
                {
                    try
                    {
                        stackPeek.pop();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Pop failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 2:
                {
                    try
                    {
                        stackPeek.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 3:
                {
                    std::cout << "Mix Operation Stack is " << (stackPeek.isEmpty() ? "empty" : "not empty") << std::endl;
                    break;
                }
                }

                /**
                 * II. Test case: stackPeek is NOT empty
                 *
                 */
                randomRange = min + rand() % (IntStack::MAXSIZE - min + 1);
                for (int i = 0; i < randomRange; ++i)
                {
                    try
                    {
                        stackPeek.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Peek failed: " << e.what() << std::endl;
                    }
                }
                for (int i = 0; i < std::rand() % 1000 + 1; ++i)
                {
                    int action = std::rand() % 4;

                    switch (action)
                    {
                    case 0:
                    {
                        value = std::rand() % 100 + 1;
                        if (stackPeek.push(value))
                        {
                            assert(stackPeek.peek() == value);
                        }
                        else
                        {
                            std::cout << "Mix Operation Push failed  " << std::endl;
                        }
                        break;
                    }
                    case 1:
                    {
                        try
                        {
                            stackPeek.pop();
                        }
                        catch (std::underflow_error &e)
                        {
                            std::cout << "Mix Operation Pop failed: " << e.what() << std::endl;
                        }
                        break;
                    }
                    case 2:
                    {
                        try
                        {
                            stackPeek.peek();
                        }
                        catch (std::underflow_error &e)
                        {
                            std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                        }
                        break;
                    }
                    case 3:
                    {
                        std::cout << "Mix Operation Stack is " << (stackPeek.isEmpty() ? "empty" : "not empty") << std::endl;
                        break;
                    }
                    }
                }

                /**
                 * III. test case: stackPeek is full
                 *
                 *
                 */

                for (int i = 0; i < IntStack::MAXSIZE; ++i)
                {
                    try
                    {
                        stackPeek.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Peek failed: " << e.what() << std::endl;
                    }
                }
            }

            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                int action = std::rand() % 4;

                switch (action)
                {
                case 0:
                {
                    value = std::rand() % 100 + 1;
                    if (stackPeek.push(value))
                    {
                        assert(stackPeek.peek() == value);
                    }
                    else
                    {
                        std::cout << "Mix Operation Push failed  " << std::endl;
                    }
                    break;
                }
                case 1:
                {
                    try
                    {
                        stackPeek.pop();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Pop failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 2:
                {
                    try
                    {
                        stackPeek.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 3:
                {
                    std::cout << "Mix Operation Stack is " << (stackPeek.isEmpty() ? "empty" : "not empty") << std::endl;
                    break;
                }
                }
            }

            break;
        }

        case 6:
        {

            /**
             * I. Test case: stack is empty
             *
             */

            IntStack stackEmpty;

            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                std::cout << "Stack is " << (stackEmpty.isEmpty() ? "empty" : "not empty") << std::endl;
            }

            for (int i = 0; i < std::rand() % 1000 +1; ++i)
            {
                int action = std::rand() % 4;

                switch (action)
                {
                case 0:
                {
                    value = std::rand() % 100 + 1;
                    if (stackEmpty.push(value))
                    {
                        assert(stackEmpty.peek() == value);
                    }
                    else
                    {
                        std::cout << "Mix Operation Push failed  " << std::endl;
                    }
                    break;
                }
                case 1:
                {
                    try
                    {
                        stackEmpty.pop();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Pop failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 2:
                {
                    try
                    {
                        stackEmpty.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 3:
                {
                    std::cout << "Mix Operation Stack is " << (stackEmpty.isEmpty() ? "empty" : "not empty") << std::endl;
                    break;
                }
                }
            }

            /**
             * II. Test case: stackEmpty is NOT empty
             *
             */
            randomRange = min + rand() % (IntStack::MAXSIZE - min + 1);
            for (int i = 0; i < randomRange; ++i)
            {
                std::cout << "Stack is " << (stackEmpty.isEmpty() ? "empty" : "not empty") << std::endl;
            }

            for (int i = 0; i < std::rand() % 1000 + 1; ++i)
            {
                int action = std::rand() % 4;

                switch (action)
                {
                case 0:
                {
                    value = std::rand() % 100 + 1;
                    if (stackEmpty.push(value))
                    {
                        assert(stackEmpty.peek() == value);
                    }
                    else
                    {
                        std::cout << "Mix Operation Push failed  " << std::endl;
                    }
                    break;
                }
                case 1:
                {
                    try
                    {
                        stackEmpty.pop();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Pop failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 2:
                {
                    try
                    {
                        stackEmpty.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 3:
                {
                    std::cout << "Mix Operation Stack is " << (stackEmpty.isEmpty() ? "empty" : "not empty") << std::endl;
                    break;
                }
                }
            }

            /**
             * III. test case: stackEmpty is full
             *
             *
             */

            for (int i = 0; i < IntStack::MAXSIZE; ++i)
            {
                std::cout << "Stack is " << (stackEmpty.isEmpty() ? "empty" : "not empty") << std::endl;
            }

            for (int i = 0; i < std::rand() % 1000 +1; ++i)
            {
                int action = std::rand() % 4;

                switch (action)
                {
                case 0:
                {
                    value = std::rand() % 100 + 1;
                    if (stackEmpty.push(value))
                    {
                        assert(stackEmpty.peek() == value);
                    }
                    else
                    {
                        std::cout << "Mix Operation Push failed  " << std::endl;
                    }
                    break;
                }
                case 1:
                {
                    try
                    {
                        stackEmpty.pop();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Pop failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 2:
                {
                    try
                    {
                        stackEmpty.peek();
                    }
                    catch (std::underflow_error &e)
                    {
                        std::cout << "Mix Operation Peek failed: " << e.what() << std::endl;
                    }
                    break;
                }
                case 3:
                {
                    std::cout << "Mix Operation Stack is " << (stackEmpty.isEmpty() ? "empty" : "not empty") << std::endl;
                    break;
                }
                }
            }

            break;
        }
        }
    }
    return 0;
}