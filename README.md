
# 🔐 RFID Smart Door Lock System

![Arduino](https://img.shields.io/badge/Arduino-00979D?style=for-the-badge&logo=arduino&logoColor=white)
![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![RFID](https://img.shields.io/badge/RFID-Embedded_Systems-blue?style=for-the-badge)

## Project Overview

An RFID-based smart door lock prototype developed using
Arduino UNO, RC522 RFID reader, a relay module, and a
12V solenoid lock.

The system uses RFID card authentication to control
access to a physical locking mechanism.

## Features

- RFID-based access control
- Authorized card identification
- Relay-controlled solenoid lock
- Hardware and software integration
- Microcontroller-based automation

## Hardware Components

| Component | Quantity |
|---|---|
| Arduino UNO | 1 |
| RC522 RFID Reader | 1 |
| RFID Card | 1 |
| 5V Relay Module | 1 |
| 12V Solenoid Lock | 1 |
| Power Supply | 1 |
| Jumper Wires | As required |

## Hardware Implementation

<p align="center">
  <img src="circuit/LAB1.jpg" width="30%"/>
  <img src="circuit/LAB2.jpg" width="30%"/>
  <img src="circuit/LAB3.jpg" width="30%"/>
</p>

## System Architecture

```mermaid
flowchart TD
    A[RFID Card] --> B[RC522 Reader]
    B --> C[Arduino UNO]
    C --> D{Authorized Card?}
    D -->|Yes| E[Relay Activation]
    D -->|No| F[Access Denied]
    E --> G[Solenoid Unlock]
```

## Technologies Used

- C++
- Arduino IDE
- Embedded Systems
- Microcontrollers
- SPI Communication
- RFID Technology
- Hardware Interfacing

## Installation

1. Install Arduino IDE.
2. Install the MFRC522 library.
3. Open the Arduino sketch from the src folder.
4. Connect the hardware according to the wiring.
5. Configure the authorized RFID card UID.
6. Upload the code to Arduino UNO.

## Future Improvements

- Wi-Fi connectivity using ESP32
- Access logs and database integration
- Mobile application integration
- Stronger authentication
- Remote monitoring

## Developer

**Aadarsh Suman**

- GitHub: https://github.com/adarshsuman34
- Portfolio: https://aadarshsuman.me

---

Developed as a practical embedded systems project
to explore hardware and software integration.
