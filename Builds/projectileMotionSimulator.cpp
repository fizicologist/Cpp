/*
1. The mission
Build a program that accepts:
- Initial velocity \(u\) in m/s.
- Launch angle \(\theta\) in degrees.
And calculates:
Quantity	Formula
Time of flight	\(T=\frac{2u\sin\theta}{g}\)
Horizontal range	\(R=\frac{u^2\sin 2\theta}{g}\)
Maximum height	\(H=\frac{u^2\sin^2\theta}{2g}\)

2. Assumptions:
- Launch and landing heights are equal.
- No air resistance.
- Gravitational acceleration \(g=9.81\,m/s^2\).

3. Requirements:
1. Use double for physical quantities.
2. Use comparison operators for input validation.
3. Use logical operators to combine validation conditions.
4. Reject invalid inputs.
5. Display all three calculated quantities.
6. Include units in the output.
5. Test your program
Use these inputs:
Test case 1
- Velocity: 20 m/s
- Angle: 30°
Expected results:
Parameter	Approximate value
Time	2.039 s
Range	35.31 m
Height	5.096 m


Test case 2 — Invalid input
- Velocity: -10 m/s
- Angle: 30°
Expected: Reject the input.

6. Bonus challenges
After completing the basic version:
- Level 2: Allow users to calculate multiple projectiles without restarting the program.
- Level 3: Compare two launch angles and determine which produces a greater range.
- Level 4: Add a maximum-range calculation and explain why 45° produces maximum range under our assumptions.
*/


#include <iostream>
#include <cmath>

bool isClose(double x, double n) {
    double tolerance = 1e-10;
    return std::abs(x - n) < tolerance;
}

void projectileLauncher(double initialVelocity, double launchAngle) {
    // Define constants
    double g = 9.81; // m/s^2

    // Convert degrees to radians
    double Q_rad = M_PI*launchAngle/180; // Radians

    // Calculate time of flight
    double timeOfFlight = 2 * initialVelocity * std::sin(Q_rad) / g;

    // Calculate horizontal range
    double horizontalRange = std::pow(initialVelocity, 2) * std::sin(2 * Q_rad) / g;

    // Calculate maximum height
    double maximumHeight = std::pow(initialVelocity * std::sin(Q_rad), 2) / (2 * g);

    if (isClose(horizontalRange, 0)) {
        horizontalRange = 0;
    }
    // Display results
    std::cout << "\n\\**********WAIT*********/\n\1. Calculated time of flight (in seconds): " << timeOfFlight
    <<  
    " s\n2. Calculated horizontal range (in meters): " << horizontalRange
    << " m\n3. Calculated maximum height (in meters): " << maximumHeight << " m\n\n\n";
}


int main() {

    std::cout << "*************PROJECTILE MOTION TRAJECTORY CALCULATOR*************\n\n\n";

    // Declare variables
    double initialVelocity, launchAngle;

    while(true) {
        // Take user input
        std::cout << "Enter the Initial launch speed of the projectile (m/s): ";
        if (!(std::cin >> initialVelocity)) {
            std::cout << "Invalid input!\n";
            return 1;
        }

        std::cout << "Enter launch angle (degrees): ";
        if (!(std::cin >> launchAngle)) {
            std::cout << "Invalid input!\n";
            return 1;
        }

        // Validate inputs
        if (launchAngle <= 0 || initialVelocity <= 0 || launchAngle > 90) {
            std::cout << "\nWrong input, please check your values!\nLaunch Speed must be greater than zero and launch angle must lie between zero to 90deg:\n\n";
            continue;
        }

        projectileLauncher(initialVelocity, launchAngle);
        char choice;

        std::cout << "\nCalculate again? (y/n): ";
        std::cin >> choice;

        if (choice != 'y' && choice != 'Y') {
            break;
        }
    }


    return 0;
}