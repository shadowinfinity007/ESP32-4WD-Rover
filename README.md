# ESP32-4WD-Rover
![Rover](docs/images/Final.png)

A bluetooth controlled 4WD robotc car featuring a custom PCB and a 3D printable chassis,designed only for hackclub Fabricate

## Project Overview

This project has a custom PCB design, embedded
programming and 3D mechanical design to create a
Bluetooth controlled car.

The ESP32 receives commands from a smartphone and
controls four DC motors through two DRV8833 motor
drivers

## Key Features & Hardware

- **Microcontroller:** ESP32 WROOM 32D with
  Bluetooth connectivity for wireless control

- **motor Drivers:** two DRV8833 dual H bridge
  motor drivers controlling four DC motors

- **Power management:** Four AA NiMH batteries,
  a 3.3V voltage regulator reverse polarity
  protection and a 3A fuse

- **usb Interface:** USB C connector and CH340C
  USB to UART converter for programming.

- **Custom PCB:** Designed in KiCad with dedicated
  motor power traces and ground copper pours

- **Mechanical Design:** Custom 3D-printable
  chassis, battery tray and mounting components
  designed in FreeCAD

- **Safety Features:** Communication timeout,
  motor fault detection, gradual acceleration
  and direction reversal protection
  ### Circuit Schematic

![Schematic](docs/images/schematic.png)

### Electronics Assembly

![Electronics](docs/images/Electronics.png)

- [Bill of Materials](BOM.csv) — Component list,
  quantities, pricing and purchase links.
