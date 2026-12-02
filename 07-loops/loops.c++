#include <iostream>
using namespace std;

void loops()
{
    // loops
    // loops are used to execute a block of code repeatedly as long as a given condition is true.

    for (int i = 1; i <= 10; i++)
    {
        cout << i << " ";
    }
    cout << endl;
}

void for_loop()
{
    // for loop
    // a for loop is used when we know how many times we want to execute a block of code.

    for (int i = 1; i <= 10; i++)
    {
        cout << i << " ";
    }
    cout << endl;
}

void while_loop()
{
    // while loop
    // a while loop executes a block of code repeatedly as long as the condition is true.

    int i = 1;

    while (i <= 10)
    {
        cout << i << " ";
        i++;
    }
    cout << endl;
}

void do_while_loop()
{
    // do-while-loop
    // a do while loop executes the code at least once before checking the condition.

    int i = 1;
    do
    {
        cout << i << " ";
        i++;
    } while (i <= 5);
    cout << endl;
}

void nested_loop()
{
    // nested loop
    // a loop inside another loop is called a nested loop.

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 3; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}

void break_and_continue()
{
    // break statement terminates the loop immediately.
    // continue statement skips the iteration and moves to the next iteration.

    for (int i = 1; i <= 10; i++)
    {
        if (i == 3)
        {
            continue;
        }

        if (i == 9)
        {
            break;
        }

        cout << i << " ";
    }
    cout << endl;
}

// Main function
int main()
{

    loops();

    for_loop();

    while_loop();

    do_while_loop();

    nested_loop();

    break_and_continue();
}