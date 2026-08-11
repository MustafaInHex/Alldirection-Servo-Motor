# OmniServo: Precision Multi-Directional Servo Control System 

##  Description
An advanced embedded actuator control system designed to drive servo motors with high precision across multiple axes. By leveraging hardware-generated Pulse Width Modulation (PWM), this project achieves smooth, jitter-free angular positioning, making it a foundational building block for complex robotic and automated systems.

##  Component Usage & Technical Implementation

### ⚙️ Servo Motor(s)
*   **Usage:** The primary electromechanical actuator.
*   **Role:** Converts electrical control signals into precise physical angular movement. The system is capable of driving the servo through its full range of motion (0° to 180° or 360° continuous), enabling multi-directional positioning.

### ️ ATmega32 Hardware Timers (PWM Generation)
*   **Usage:** The core motor control engine.
*   **Role:** Servo motors require a highly specific 50Hz PWM signal, where the angle is determined by the pulse width (typically 1ms to 2ms). Instead of using software delays, the firmware configures the ATmega32's internal timers in PWM mode to generate these pulses with hardware-level accuracy, ensuring zero jitter and stable positioning.

###  ️ Potentiometer 
*   **Usage:** User input for directional control.
*   **Role:** Allows the user to command the servo to move to specific angles, sweep continuously, or return to a home position. The firmware includes debouncing logic to ensure smooth, responsive control without erratic jumps.



##  Key Software Features & Logic

###  Precise PWM Duty Cycle Mapping
*   **The Problem:** Servo motors are highly sensitive to the width of the electrical pulse. Even a microsecond of error can cause the motor to jitter or fail to reach the target angle.
*   **The Solution:** The firmware implements a precise mathematical mapping function that translates a desired angle (0-180 degrees) into the exact Timer Compare Match (OCR) value required to generate the correct PWM duty cycle.

###  Smooth Motion Profiling (Ramping)
*   **The Feature:** Instead of snapping instantly to a new angle (which can cause mechanical stress and electrical noise), the system implements smooth motion profiling.
*   **The Implementation:** The code incrementally steps the PWM duty cycle toward the target angle over a set number of milliseconds. This creates a fluid, natural movement, mimicking the behavior of high-end industrial actuators.

###  Multi-Directional State Machine
*   **The Feature:** Comprehensive control over the actuator's physical space.
*   **The Implementation:** The firmware manages a state machine that handles sweeping, holding positions, and returning to a "Home" (0-degree) state, ensuring the motor never exceeds its physical mechanical limits.

##  Real-World Applications
This precise actuator control system is directly applicable to:
*   **Robotics:** Robotic arm joints, pan-tilt camera mounts, and autonomous vehicle steering mechanisms.
*   **Medical Devices:** Surgical robotic arms, automated prosthetics, and adjustable hospital beds.
*   **Aerospace & Drones:** Controlling flight surfaces (ailerons, elevators, rudders) on UAVs and RC aircraft.
*   **Industrial Automation:** Conveyor belt sorting gates, precision valve control, and automated assembly line pick-and-place systems.
*   **Smart Home:** Automated window blinds, smart locks, and adjustable lighting fixtures.

## 📁 Project Structure
*   `/Src` - Contains all the main C source code files (main logic, PWM driver, timer configuration, input handling).
*   `/Inc` - Contains all the C header files for modular code organization.
*   `/Proteus` - Contains the Proteus simulation design files and schematics.

## 🔧 How to Run the Simulation
1. Open the `.DBK` or `.PWI` file located in the `Proteus` folder using Proteus Design Suite.
2. Compile the Embedded C code in your IDE (e.g., Atmel Studio / AVR Studio).
3. Load the generated `.hex` file into the microcontroller component in Proteus.
4. Run the simulation. Use the [buttons/potentiometer] to command the servo motor and observe the smooth, precise angular movements in real-time.
