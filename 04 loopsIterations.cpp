/*
Imagine we are building a program where we need to use a function repeatedly. We can call that function repeatedly but that is not a good way of doing it. Instead we can curate our code into a single block of code which includes 3 things:
    1. Condition
    2. Program
    3. Breaking point
    
These are called loops and there are 3 types of it:
    -> 'while' loop
    -> 'for' loop
    -> 'do while' loop
*/


#include <iostream>
using namespace std;

int main() {
    // Usage of while Loop: 
    int n = 0;
    while (n < 100)
    {
        cout << n << " ";
        n++;
    }
    cout << "\n";
    
    // For loop is particularly useful when you know how many times you need to run your code
    int count = 100;
    for (size_t i = 0; i < count; i++)
    {
        cout << i << " ";
    }
    cout << "\n";

    // Do While loop is a while loop but we can say it is a post-while loop i.e., it runs the code first and then checks the condition. '# do while runs the code at least once'
    bool isBool = false;
    do
    {
        cout << "Lala Land";
    } while (isBool);
    


    return 0;
}