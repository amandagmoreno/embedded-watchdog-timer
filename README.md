# Embedded Watchdog Timer

This project implements a software-based watchdog timer for ARM Cortex-M
microcontrollers using the mbed framework and PlatformIO.

The watchdog monitors system execution through a heartbeat mechanism.
If the system stops responding within a defined timeout, a fault condition
is detected and a recovery action is simulated.

## Motivation

Watchdog timers are widely used in embedded and safety-critical systems
to detect software faults, deadlocks, and unexpected execution stalls.
This project demonstrates the core logic behind a watchdog mechanism
without relying on dedicated hardware peripherals.

## Features

- Software-based watchdog timer
- Configurable timeout
- Heartbeat monitoring
- Fault detection logic
- ARM Cortex-M compatible
- CMSIS-DAP / DAPLink support

## Technologies Used

- C++
- ARM Cortex-M
- mbed framework
- PlatformIO
- CMSIS-DAP / DAPLink

## Project Structure


## How It Works

The system periodically updates a heartbeat timestamp.
If the elapsed time since the last heartbeat exceeds the configured timeout,
the watchdog logic detects a failure condition and simulates system recovery.

Due to the absence of user-accessible I/O peripherals on the target hardware,
runtime behavior is validated through controlled logic paths and successful
firmware execution.

## How to Build and Upload

1. Open the project in VS Code
2. Install PlatformIO
3. Connect the board via CMSIS-DAP
4. Build the project
5. Upload the firmware to the target device

## Author

Amanda Moreno
