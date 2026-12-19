# External Wiring

## Power supply

- Battery: 4 × AA NiMH (4.8V nominal)
- J1 pin 1: Battery positive
- J1 pin 2: Battery negative (GND)
- SW1: Main power switch, 5A DC

## Motor connections

| Connector | Motor | Pin 1 | Pin 2 |
|---|---|---|---|
| J2 | Front left | Lead A | Lead B |
| J3 | Front right | Lead A | Lead B |
| J4 | Rear left | Lead A | Lead B |
| J5 | Rear right | Lead A | Lead B |

## ESP32 GPIO assignments

| Signal | GPIO |
|---|---|
| FL_IN1 | 25 |
| FL_IN2 | 26 |
| FR_IN1 | 27 |
| FR_IN2 | 33 |
| RL_IN1 | 18 |
| RL_IN2 | 19 |
| RR_IN1 | 21 |
| RR_IN2 | 22 |
| MOTOR_EN | 32 |
| MOTOR_FAULT | 34 |

## Safety

- Disconnect the battery before wiring.
- Verify battery polarity before powering the PCB.
- Confirm motor direction with the wheels lifted.
- Never connect motors directly to ESP32 GPIO pins.
- Verify motor stall current against driver limits.

## Validation status

PCB and firmware GPIO assignments match.
Physical wiring and motor operation remain untested.
