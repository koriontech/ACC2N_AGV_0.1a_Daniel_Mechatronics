
ACC2N_AGV_0.1a

Six-Motor Speed Control Subsystem

Project: Autonomous Ground Vehicle (AGV) Design Task
Department: Mechatronics Engineering
Student: Daniel
Repository: https://github.com/koriontech/ACC2N_AGV_0.1a_Daniel_Mechatronics

1. Project Overview

This project focuses on the design and simulation of the six-motor speed-control subsystem of a 6×6 skid-steer Autonomous Ground Vehicle.

2. System Description

The subsystem uses an ESP32 controller to process linear velocity (v) and angular velocity (w) commands and calculate the required speeds for six brushless hub motors.

Three motors are assigned to each side of the vehicle.

3. Control Method

The design uses:

- Skid-steer kinematics.
- Six independent PID speed controllers.
- Hall-effect encoder feedback.
- PWM motor-driver control signals.

4. Software and Simulation Tools

- Google Colab: Mathematical modelling and PID simulation.
- Wokwi: ESP32 control-logic demonstration.
- draw.io: System architecture diagram.

5. Interface Frequencies

- Movement commands: 20 Hz.
- Wheel-speed feedback: 50 Hz.

6. Simulation Tests

Three movement conditions were evaluated:

- Straight driving.
- Left turning.
- Right turning.

7. Important Design Assumption

A provisional track width of 0.5 m was used because the project specification did not provide this dimension.

8. Project Limitations

The Python environment demonstrates the PID motor-response model. Wokwi demonstrates ESP32 speed calculations and PWM commands. Physical motor-driver operation and actual encoder feedback have not been validated on hardware.

9. Project Deliverables

The repository contains the source code, architecture diagram, simulation evidence and final technical report.