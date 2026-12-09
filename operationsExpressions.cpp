/*
Arithmetic Operations are of 5 types in C++ (commonly) :
    1. Addition
    2. Subtraction
    3. Division
    4. Multiplication
    5. Modulus
*/


#include <iostream>

int main() {
    int a = 17;
    int b = 5;

    std::cout << "a + b = " << a + b << '\n'
              << "a - b = " << a - b << '\n'
              << "a * b = " << a * b << '\n'
              << "a / b = " << a / b << '\n' // Integer division discards the fractional part
              << "a % b = " << a % b << '\n';
    double a_float = a;
    std::cout << "a / b (floating point division) = " << a_float / b << '\n';

    return 0;
}



/*
Assignment Operators are of 5 types too as same as that of arithmetic Operators
suppose we want to change the value of variable x such that x_new = operation(x_old, value)
then, we write it as:
    1. x += value
    2. x -= value
    3. x *= value
    4. x /= value
    5. x %= value
We have increment and decrement symbols too
    1. x++ // post
    2. x--
    3. ++x // pre
    4. --x
*/

#include <iostream>

int main() {
    int a = 5;
    a += 10; // 15
    int x = a++; // 16
    int y = ++a; // 17
    std::cout << a << "\n\n";

    std::cout << "Assigned first then increment happened: x = " << x << ", a = " << a << "\n";
    std::cout << "Increment happened first then assigned: y = " << y << ", a = " << a << "\n";
    return 0;
}


/*
int n = 5;

int p = n++ + ++n;
int q = n-- + --n;

std::cout << n << " " << p << " " << q;

Since the increment/decrement occurs twice in an experssion without succession ( addition gives both same priority level ) therefore, we can't know which one happened first. Instead,
int n = 5;

int p = n++;
int r = ++n;

int q = n--;
int s = --n;
This one works! Sequenced Modification
*/



/*
Comparison Operators are of 6 types:
    1. == ( `=` is an assigning operator whereas `==` is a comparison operator )
    2. !=
    3. >
    4. <
    5. >=
    6. <=
*/

#include <iostream>

int main() {
    int a = 10;
    int b = 20;

    std::cout << (a == b) << '\n';
    std::cout << (a != b) << '\n';
    std::cout << (a > b) << '\n';
    std::cout << (a < b) << '\n';
    std::cout << (a >= b) << '\n';
    std::cout << (a <= b) << '\n';

    bool isAdult = true;
    bool isMarried = false;
    std::cout << "Adult: " << isAdult << "Married Status: " << isMarried << "\n";

    return 0;
}


/*
Important precedence hierarchy
| Priority | Operators | Description |
|---:|---|---|
| 1 | () | Parentheses |
| 2 | ++, --, ! | Unary operators |
| 3 | *, /, % | Multiplication, division, modulus |
| 4 | +, - | Addition, subtraction |
| 5 | <, >, <=, >= | Relational |
| 6 | ==, != | Equality |
| 7 | && | Logical AND |
| 8 | || | Logical OR |
| 9 | =, +=, -= | Assignment |

Lower priority number means higher precedence.
*/

#include <iostream>

int main() {
    int a = 10;
    int b = 5;
    int c = 2;

    int result = a + b * c - 4;
    std::cout << "Result: " << result << "\n\n";

    // Short Circuit Evaluation
    int x = 5;

    bool isValue = (x > 10 && ++x > 5); // second term never gets evaluated because it can't be true
    std::cout << isValue << "\n"; 


    // MIXED BOOLEAN CONCEPT
    x = 4;
    int y = 10;

    bool A = (x * 2 + 2 == y);
    bool B = (x > 5 && ++x > 3);
    bool C = (y == 10 || ++x > 5);

    std::cout << A << " " << B << " "
            << C << " " << x;

    return 0;
}
