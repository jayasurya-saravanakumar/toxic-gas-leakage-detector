# Toxic Gas Leakage Detector

### LoRa-Based Wireless Gas Monitoring System | Embedded Systems | Arduino

An embedded monitoring prototype developed during industrial training at Coptercode, IITM Research Park, Chennai, in July 2025.

## Project Overview

The Toxic Gas Leakage Detector is an embedded monitoring system designed for hazardous environments, particularly underground mining applications.

The project explores the integration of environmental sensors, microcontrollers and LoRa wireless communication to monitor gas levels and environmental conditions.

The system uses an Arduino-based sensor setup to collect readings from multiple sensors, with LoRa communication described in the project architecture for wireless data transmission.

## Hardware Components

| Component | Function |
|---|---|
| Arduino Uno | Main microcontroller |
| MQ135 | Gas and air-quality sensing |
| DHT11 | Temperature and humidity monitoring |
| MPU6050 | Motion and vibration monitoring |
| LoRa RA-01 | Wireless communication |
| OLED Display | Sensor data visualization |

## Project Features

- Gas-level monitoring using MQ135.
- Temperature and humidity measurement using DHT11.
- Motion and acceleration monitoring using MPU6050.
- LoRa-based wireless communication architecture.
- OLED-based sensor data visualization.
- Sensor interfacing and embedded programming.

## System Architecture

The project explores a wireless monitoring architecture consisting of:

1. **Sensor Layer:** Collects environmental and motion-related readings.
2. **Processing Layer:** Uses an Arduino microcontroller for sensor interfacing.
3. **Communication Layer:** Uses the RA-01 LoRa module for wireless packet transmission.
4. **Display Layer:** Displays sensor information through an OLED interface.

## Repository Structure

```text
toxic-gas-leakage-detector/
│
├── Code/
│   ├── DHT11_Temperature_Humidity/
│   ├── MPU6050_Motion_Sensor/
│   └── MQ135_Gas_Sensor/
│
├── Circuit_Diagrams/
│
├── Images/
│
├── Documentation/
│   └── Project_Report.pdf
│
└── README.md
```

## Programming and Technologies

- Embedded C/C++
- Arduino IDE
- Arduino Uno
- SPI Communication
- I2C Communication
- LoRa Wireless Communication
- Sensor Interfacing

## Project Documentation

The complete industrial training report is available in the `Documentation` directory.

The `Code` directory contains individual sensor testing programs for MQ135, DHT11 and MPU6050. These are standalone test sketches, not a complete integrated transmitter-receiver firmware.

## Training Details

**Organization:** Coptercode  
**Venue:** IITM Research Park, Chennai  
**Period:** July 2025  
**Project:** Toxic Gas Leakage Detector

## Future Improvements

- Integration of all sensors into a unified firmware.
- Complete LoRa transmitter and receiver implementation.
- Custom PCB development.
- Remote monitoring dashboard.
- Improved gas calibration and measurement accuracy.

## Disclaimer

This project is an educational prototype developed during industrial training. It is not a certified industrial gas detection or safety system.
