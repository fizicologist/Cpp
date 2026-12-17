/*
PARTICLE MOTION ANALYZER v1.0
Category: Computational Physics
Language: C++
Primary concepts: Loops, conditional statements, input validation, mathematical modelling.


1. The Objective
We're building a command-line application that simulates the motion of multiple particles undergoing one-dimensional motion under constant acceleration.
Each particle will have its own initial conditions.
The program will calculate its position and velocity at different time intervals.


2. Program Requirements
Your application must have the following features.

Module A — Simulation Configuration
Ask the user for:
1. Number of particles.
2. Total simulation duration.
3. Time interval (\(\Delta t\)).
Example:
================================
     PARTICLE MOTION ANALYZER
================================
Number of particles: 3
Simulation duration (seconds): 10
Time interval (seconds): 1

Module B — Particle Initialization
For every particle, collect:
- Particle ID
- Initial position (\(x_0\))
- Initial velocity (\(v_0\))
- Acceleration (\(a\))
Example:
PARTICLE 1
Initial position (m): 0
Initial velocity (m/s): 20
Acceleration (m/s²): -9.8

Module C — Numerical Simulation
Calculate the position and velocity at every time interval.
Example output:
========================================
           PARTICLE 1: RESULTS
========================================
Time(s)    Position(m)    Velocity(m/s)
----------------------------------------
0          0.00           20.00
1          15.10          10.20
2          20.40          0.40
3          15.90          -9.40
4          1.60           -19.20
----------------------------------------
Your program should generate this table automatically.

Module D — Motion Analysis
After the simulation, determine:
1. Final position.
2. Final velocity.
3. Total displacement.
4. Whether the particle is moving in the positive or negative direction at the end.
5. Whether its speed is increasing or decreasing at the end.


3. Programming Requirements
MUST incorporate:
Concept	Application
for loop	Iterating through particles and simulation steps
while loop	Input validation
do-while loop	Option to run another simulation
if-else	Motion classification
size_t	Optional; use if appropriate
double	Physical quantities


Restrictions:
- No arrays or vectors yet.
- No classes or structures yet.
- No external physics libraries.
- No hardcoded simulation results.
- Use SI units consistently.


4. Bonus Challenges ⭐
Once the basic application works, I want you to implement these:

Bonus 1 — Direction Reversal Detection
Determine whether the particle reverses direction during the simulation.

Bonus 2 — Maximum Height
For particles experiencing downward gravitational acceleration, calculate their maximum height.

Bonus 3 — Collision Detection
For two particles, determine whether they occupy the same position at the same simulation time.


*/










#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    // Running a single particle motion analysis
    float x, v, acceleration, t_step, t_duration;
    cin >> x;
    cin >> v;
    cin >> acceleration;
    cin >> t_step;

    for (size_t i = 0; i <= t_duration; i += t_step)
    {
        cout << "\n" << x << " " << v;
        v += acceleration*t_step;
        x += v*t_step;

    }
    

    return 0;
}