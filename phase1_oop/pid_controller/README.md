# PIDController — Phase 1: OOP

A PID controller implemented in C++, translated and refactored from a Python version.

## What this covers
- Class structure: member variables, constructor, methods
- Encapsulation: all member variables private
- Getters (const) for all variables
- Setters with positive-value validation for Kp, Ki, Kd

## Usage
```cpp
PIDController pid(1.0, 0.1, 0.05);
double output = pid.update(error, dt);
pid.setKp(2.0);   // accepted
pid.setKp(-1.0);  // rejected, Kp unchanged
```
