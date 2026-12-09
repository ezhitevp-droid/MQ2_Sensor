# ESP32 MQ-2 Gas Sensor Monitoring with Calibration and Threshold Detection

## Project Overview
This project implements an ESP32-based gas monitoring system using an MQ-2 gas sensor. The sensor measures changes in gas-sensitive analog output, while the ESP32 classifies readings into safe, warning and alert conditions.

## Components Used
- ESP32 Development Board
- MQ-2 Gas Sensor
- Buzzer
- Jumper Wires

## Technologies Used
- Embedded C/C++
- ESP32
- Arduino IDE
- Wokwi Simulator
- Analog Sensor Interfacing

## Key Features
- MQ-2 gas sensor interfacing.
- Automatic baseline calibration.
- Configurable safe and alert thresholds.
- Real-time gas level monitoring.
- Buzzer activation during high readings.
- Serial Monitor status display.

## Working Principle
1. ESP32 initializes the MQ-2 sensor.
2. The system collects initial readings for calibration.
3. An average baseline is calculated.
4. Safe and alert thresholds are established.
5. Gas readings are continuously monitored.
6. The buzzer activates when readings exceed the alert threshold.

## Applications
- Gas leakage monitoring prototypes.
- Smart home monitoring.
- Industrial gas monitoring prototypes.
- IoT-based environmental monitoring.

## Expected Outcome
A working gas monitoring prototype that identifies different gas sensor reading levels and provides an audio alert when the configured alert threshold is exceeded.
