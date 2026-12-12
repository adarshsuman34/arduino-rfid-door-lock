
# System Architecture

## Hardware Architecture

```mermaid
flowchart TD
    A[RFID Card] --> B[RC522 RFID Reader]
    B -->|SPI Communication| C[Arduino UNO]
    C --> D{Card Authorized?}
    D -->|Yes| E[Relay Module]
    D -->|No| F[Access Denied]
    G[12V DC Supply] --> E
    E --> H[Solenoid Lock]
    I[USB Power Supply] --> C
```

## Hardware Implementation

<p align="center">
  <img src="LAB1.png" width="30%"/>
  <img src="LAB2.png" width="30%"/>
  <img src="LAB3.png" width="30%"/>
</p>

## Circuit Connections

[View Pin Connections](pin-connections.md)
