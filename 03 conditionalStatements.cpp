/*
Imagine building a physics calculator that determines whether an object escapes Earth's gravitational field.
The program needs to make decisions based on the input.
That's where conditional statements come in.

if (condition) {
    // Executes if condition is true
}
else if (another_condition) {
    // Executes if the second condition is true
}
else {
    // Executes if all conditions are false
}
*/

// #include <iostream>
// using namespace std;

// int main() {
//     double velocity;

//     cout << "Enter velocity (m/s): ";
//     cin >> velocity;

//     if (velocity < 0) {
//         cout << "Negative velocity";
//     }
//     else if (velocity == 0) {
//         cout << "Object is stationary";
//     }
//     else {
//         cout << "Object is moving forward";
//     }

//     return 0;
// }



/*
|Operator| |Meaning|
==	        Equal to
!=	        Not equal to
>	        Greater than
<	        Less than
>=      	Greater than or equal
<=      	Less than or equal
&&	        Logical AND
//	        Logical OR
!	        Logical NOT
*/


/*
Build a Physics State Classifier.

Requirements:
1. Take mass and velocity as inputs.
2. Reject negative mass.
3. Determine whether the object is stationary or moving.
4. Calculate kinetic energy.
5. Classify kinetic energy:
   - KE = 0 → No kinetic energy.
   - KE between 0 and 100 J → Low.
   - KE between 100 and 1000 J → Moderate.
   - KE above 1000 J → High.
Additional challenge: Handle invalid inputs logically.
*/

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

bool isClose(double x, double n) {
    double tolerance = 1e-10;
    return abs(x - n) < tolerance;
}


int main() {
    double mass, velocity;
    // Taking mass and velocity as inputs
    while (true) {
        cout << "Enter the value of mass (in kg): ";
        if (!(cin >> mass)) {
            cout << "Invalid Input! Please try again later...\n";
            return 1;
        };
        cout << "Enter the value of velocity (in m/s): ";
        if(!(cin >> velocity)) {
            cout << "Invalid Input! Please try again later...\n";
            return 1;
        }

        // Using conditions 
        if (mass < 0) {
            cout << "Invalid Mass taken! Please try again...";
            continue;
        }

        // Checking for stationary or moving particle
        bool stationary = (velocity == 0);

        // Interpreting the Kinetic Energy
        string state;
        double T = 0.5 * mass * velocity * velocity;
        
        if (isClose(T, 0)) {
            state = "zero";
        } else if (T < 100)
        {
            state = "low";
        } else if (T < 1000) {
            state = "moderate";
        } else {
            state = "high";
        }

        
        if (stationary) {
            cout << "\nParticle is in stationary state.";
            cout << "\nEnergy of the particle is: " << state;
        } else {
            cout << "Particle is moving wth " << state << " Energy.\n[" << T << " joules]";
        }

        char choice;
        std::cout << "\nCalculate again? (y/n): ";
        std::cin >> choice;

        if (choice != 'y' && choice != 'Y') {
            break;
        }

        
        
    }

    return 0;
}