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

int main() {

    // Define constants

    // Declare variables

    // Take user input

    // Validate inputs

    // Convert degrees to radians

    // Calculate time of flight

    // Calculate horizontal range

    // Calculate maximum height

    // Display results

    return 0;
}