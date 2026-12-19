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

I) **Microcontroller:** ESP32 WROOM 32D with
  Bluetooth connectivity for wireless control

II) **motor Drivers:** two DRV8833 dual H bridge
  motor drivers controlling four DC motors

III) **Power management:** 4 AA NiMH batteries,
  a 3.3V voltage regulator reverse polarity
  protection and a 3A fuse

IV)**usb Interface:** USB C connector and CH340C
  USB to UART converter for programming.

 V)**Custom pcb:** Designed in KiCad with dedicated
  motor power traces and ground copper pours

  VI)**Mechanical Design:** Custom 3D-printable
  chassis, battery tray and mounting components
  designed in FreeCAD

VII)**Safety Features:** Communication timeout,
  motor fault detection, gradual acceleration
  and direction reversal protection

  ## Repository Contents

- [Hardware](hardware/) — KiCad schematic pcb
  layout custom footprints and design rules

- [Firmware](firmware/) — ESP32 source code
  and Platform io configuration.

- [Mechanical](mechanical/) — mechanical design
  and 3d printable stl files.

- [Manufacturing](manufacturing/) — Gerber files
  drill files and DRC report

- [Documentation](docs/) — Wiring instructions
  schematic images 3d renders and validation reports

- [Journal](JOURNAL.md) — Project development
  progress and work sessions
  
  ### Circuit Schematic

![Schematic](docs/images/schematic.png)


## AI decleration
I used chatgpt freeplan mainly for educational assistance and selecting components also i used it for debbugging,and making a image for instructions.all the other things are done by me including writing this readme journals designing etc

### Electronics Assembly

![Electronics](docs/images/Electronics.png)
## Mechanical Design

The rover chassis and mounting components were
designed using FreeCAD.

### Final Assembly

![Final Assembly](docs/images/Final.png)

### Exploded View

![Exploded View](docs/images/Exploded-Final.png)


- [Bill of Materials](BOM.csv) — Component list,
  quantities, pricing and purchase links.
