/*
What exactly is C++ ?
It is a general-purpose, compiled programming language.
-> Game engines (Unreal Engine)
-> Operating systems
-> Sceintific computing and simulations  (PHYSICS ORIENTED AMBITIONS)
-> Robotics and embedded systems
->High-perfrmance software


How does a C++ program work ?
It needs compilation before execution
Source code --> Compiler (Sauce into Screw) --> Executable Program
*/



/*
// First C++ Program
#include <iostream>  // Input output functionality

int main() { // Starting point of the program (defining the function main as integer type which returns 0)
    std::cout << "Hellow World!\n"; // Prints output `c - cout`

    return 0; // Successful termination
}
*/



/*
// Variables and Data Types
#include <iostream>
#include <string>

int main() {
    int age = 18;
    double pi = 3.1415926535;
    float temperature = 36.5f;
    char grade = 'A';
    bool isStudent = true;
    std::string name = "chi";

    std::cout << name << "\n" << age << "\n" << pi << "\n" << isStudent;

    return 0;
}
*/



/*
// Taking user input
#include <iostream>

int main() {
    double mass;

    std::cout << "Enter mass (kg): ";
    std::cin >> mass;

    std::cout << "Mass = " << mass << " kg\n";
    return 0;
}
*/



/*
Practical Assignment: Build a Kinetic Energy Calculator
Requirements:
-> Take mass as input
-> Take velocity as input
-> Calculate kinetic energy
-> Display the result

KE = 1/2 mv^2
*/
// Kinetic Energy Calculator
#include <iostream>

int main() {
    double mass, velocity; // Defining the variables

    // Taking inputs from the User
    std::cout << "Enter the value of mass in kg: ";
    std::cin >> mass;
    std::cout << "Enter the value of speed of the particle of mass " << mass << " kg: ";
    std::cin >> velocity;

    // Printing the result using the inputs
    std::cout << "Kinetic Energy, KE = "
              << 0.5 * mass * (velocity*velocity)
              << " J\n";

    return 0;
}