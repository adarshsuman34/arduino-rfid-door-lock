
# Circuit Connections

## Hardware Requirements

- Arduino UNO
- MFRC522 RFID Reader
- 5V Single Channel Relay Module
- 12V DC Solenoid Lock
- 12V DC Power Supply
- Jumper Wires

## RFID RC522 to Arduino UNO

| RFID Pin | Arduino Pin |
|----------|-------------|
| SDA / SS | D10 |
| SCK      | D13 |
| MOSI     | D11 |
| MISO     | D12 |
| IRQ      | Not Connected |
| GND      | GND |
| RST      | D9 |
| 3.3V     | 3.3V |

## Relay Module to Arduino UNO

| Relay Pin | Arduino Pin |
|-----------|-------------|
| IN        | D7 |
| VCC       | 5V |
| GND       | GND |

## Safety Precautions

- Power the RFID reader with 3.3V only.
- Use appropriate logic-level conversion for the RC522.
- Use a separate 12V supply for the solenoid lock.
- Never connect 12V directly to Arduino GPIO pins.
- Use a suitable flyback diode across the DC solenoid.
