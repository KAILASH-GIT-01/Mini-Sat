# AstraMini: Smart Mini Satellite (CanSat) with Real-Time Ground Station Dashboard

> A Raspberry Pi Pico-based Mini Satellite (CanSat) prototype designed for environmental monitoring, motion tracking, atmospheric analysis, and real-time telemetry visualization through a custom desktop dashboard.

---

# Overview

AstraMini is a research-oriented Mini Satellite (CanSat) prototype developed using the Raspberry Pi Pico. The system simulates essential satellite payload operations by collecting environmental data, monitoring motion, estimating altitude, detecting hazardous gases, and logging mission data while simultaneously transmitting telemetry to a custom Ground Station Dashboard.

Unlike conventional educational CanSat projects that rely solely on onboard data logging, AstraMini provides real-time visualization of mission parameters, enabling live monitoring during deployment.

The project demonstrates embedded systems integration, sensor fusion, telemetry, data visualization, and autonomous mission monitoring using low-cost hardware.

---

# Innovation

AstraMini introduces an integrated Mini Satellite platform combining onboard sensing, SD card mission logging, and a custom desktop Ground Station Dashboard for real-time telemetry visualization.

## Key Innovations

- Real-Time Ground Station Dashboard
- Multi-Sensor Environmental Monitoring
- Atmospheric Pressure & Altitude Estimation
- Motion and Orientation Tracking
- Air Quality Monitoring
- SD Card Mission Data Logging
- Modular Embedded Architecture
- Expandable Satellite Platform

---

# Problem Statement

Most educational CanSat projects focus primarily on sensor interfacing or offline data logging, limiting the ability to observe mission performance during operation.

AstraMini addresses this limitation by integrating a live telemetry dashboard with onboard sensing and data logging, providing continuous monitoring and post-mission analysis in a compact and affordable platform.

---

# Objectives

- Design a Raspberry Pi Pico-based Mini Satellite.
- Simulate real satellite payload operations.
- Monitor atmospheric pressure and altitude.
- Detect combustible gases and smoke.
- Measure acceleration and orientation.
- Log mission data to an SD card.
- Display telemetry through a live desktop dashboard.
- Develop an expandable educational satellite platform.

---

# Working Principle

1. Raspberry Pi Pico initializes all onboard sensors.
2. Environmental data is collected continuously.
3. Motion and orientation are calculated using the accelerometer.
4. Atmospheric pressure is measured to estimate altitude.
5. MQ-2 continuously monitors surrounding gases.
6. Sensor readings are logged to the SD card.
7. Telemetry is transmitted to the Ground Station Dashboard through serial communication.
8. The dashboard visualizes mission parameters in real time.

---

# Features

- Real-Time Telemetry Dashboard
- Atmospheric Pressure Monitoring
- Altitude Estimation
- Air Quality Monitoring
- Smoke Detection
- LPG Detection
- Methane Detection
- Hydrogen Detection
- Accelerometer Monitoring
- Motion Tracking
- Orientation Visualization
- SD Card Data Logging
- Serial Communication
- Modular Firmware

---

# System Architecture

```text
                   Power Supply
                         │
                         ▼
                Raspberry Pi Pico
                         │
     ┌──────────┬────────┼────────┬─────────┐
     │          │        │        │         │
     ▼          ▼        ▼        ▼         ▼
 Pressure      MQ-2   MPU6050   SD Card   USB Serial
 Sensor      Gas Sensor  IMU     Module      │
     │          │        │        │          │
     └──────────┴────────┴────────┴──────────┘
                         │
                         ▼
            Ground Station Dashboard
                         │
                         ▼
          Live Mission Data Visualization
```

---

# Hardware Components

## Microcontroller

- Raspberry Pi Pico

---

## Sensors

- BMP280 / BMP180 Pressure Sensor
- MQ-2 Gas Sensor
- MPU6050 Accelerometer & Gyroscope

---

## Storage

- Micro SD Card Module

---

## Communication

- USB Serial Communication

---

## Power

- Li-ion Battery
- Battery Holder
- Power Switch

---

# Software

### Embedded

- Arduino IDE
- Raspberry Pi Pico SDK
- PlatformIO

### Ground Station

- Python
- PySerial
- Tkinter / PyQt
- Visual Studio Code

### Version Control

- Git
- GitHub

---

# Dashboard Features

The custom Ground Station Dashboard provides live monitoring of mission parameters.

### Weather

- Temperature
- Humidity
- Atmospheric Pressure

### Air Quality

- Smoke Concentration
- LPG Concentration
- Methane Concentration
- Hydrogen Concentration
- Overall Air Quality Indicator

### Movement

- Accelerometer (X, Y, Z)
- Orientation Visualization
- Motion Analysis

### Flight Data

- Estimated Altitude
- Device Connection Status
- COM Port Selection
- Live Telemetry Stream

---

# Parameters Monitored

- Temperature
- Humidity
- Atmospheric Pressure
- Estimated Altitude
- Smoke
- LPG
- Methane
- Hydrogen
- Accelerometer X
- Accelerometer Y
- Accelerometer Z
- Device Status
- Mission Time

---

# Applications

- CanSat Competitions
- Satellite Payload Simulation
- Environmental Monitoring
- Atmospheric Research
- Aerospace Education
- Embedded Systems Learning
- STEM Projects
- Mission Data Analysis
- Research and Development

---

# Advantages

- Low Cost
- Lightweight
- Compact Design
- Real-Time Dashboard
- Autonomous Data Logging
- Expandable Architecture
- Easy Maintenance
- Educational Platform

---

# Future Enhancements

- GPS Tracking
- LoRa Telemetry
- Wireless Communication
- Solar Charging
- Camera Payload
- AI-Based Flight Analysis
- Automatic Parachute Deployment
- Cloud-Based Ground Station
- Mobile Monitoring Application

---

# Code Structure

## main.cpp

- Initializes sensors
- Executes the main mission loop
- Sends telemetry
- Controls mission flow

---

## pressure.cpp

- Reads atmospheric pressure
- Calculates estimated altitude

---

## gas.cpp

- Reads MQ-2 sensor
- Calculates gas concentrations

---

## imu.cpp

- Reads accelerometer values
- Tracks movement
- Estimates orientation

---

## sdcard.cpp

- Initializes SD card
- Creates mission log files
- Stores sensor data

---

## logger.cpp

- Formats telemetry packets
- Creates CSV log entries

---

## dashboard.py

- Receives serial telemetry
- Updates dashboard widgets
- Displays live mission data
- Shows connection status

---

## config.h

Contains:

- GPIO assignments
- Sensor configuration
- System constants

---

# Programming Language

- C++
- Python

---

# Libraries Used

### Embedded

- Wire
- SPI
- SD
- Adafruit BMP280
- MPU6050

### Dashboard

- PySerial
- Tkinter / PyQt
- Matplotlib (optional)

---

# Research Contribution

AstraMini demonstrates an integrated Mini Satellite (CanSat) platform capable of environmental monitoring, motion analysis, altitude estimation, air quality sensing, onboard mission data logging, and real-time telemetry visualization. By combining embedded sensing with a custom Ground Station Dashboard, the project provides a practical and scalable platform for aerospace education, embedded systems research, and satellite mission simulation.

---

# Author

**Kailash**

Electrical and Electronics Engineering (EEE)

**Embedded Systems • IoT • Aerospace Systems • Telemetry • Research & Development**