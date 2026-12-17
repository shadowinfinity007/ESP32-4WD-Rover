---
title: "ESP32 4WD Rover"
github: "https://github.com/shadowinfinity007/ESP32-4WD-Rover"
description: "Im building a bluetooth controlled 4 wheel drive car using an ESP32 and a custom PCB using KiCAD.\nThis is my first hardware project and i want to gain practical experience in electronics."
created_at: "2026-12-16"
total_time: "8h 18m"
---

# December 16, 2026: Made the initial Schematic design
<!-- fabricate:entry 6497 -->

i started learning KiCad a week ago im no expert in it but i can do basic and intermediate things so today in the middle my ongoing exam i decided to make this project this is my first PCB in my life:
-i added ESP32 , boot and reset buttons also USB-C programming circuit
-added two motors DVR8833 and motor driver for 4 motors
-Learned and implemented about resisters,capicitors,and net labels
-Labels are the most amazing thing i learned today its sooo helpfull 

over next few days i plan to finalize the power supply,and start to fix errors,also start develepment of PCB layout 

![](https://fabricate.hackclub-assets.com/ab03c2dc90fda18832ab025a40ebac3f239f4023e646966e399acf02e0e15fa0/image-png/schematic.png)

**Total time spent: 3h**

# December 17, 2026: Made furthur changes(cuz exams is over!!!)
<!-- fabricate:entry 6690 -->

today i did a detailed review of my projects and did a lots of research to find the errors.And I got a lot of errors as expected 
today:
-i corrected esp32 power connections
-added reverse polarity protection as seen in a similar project
-improved motor startop safety
-redesigned the usb programming circuit with seperate power supplies and UART isolation
-added usb ESD protection
-also i upgraded my KiCAD 6 to KiCAD 10 and Installed FreeCAD
-when i did that i got 105, i somehow spent soo much time in that and reduced it to just 2 errors about my motors
-Exported multiple netlist and erc reports for connectivity checks uff!!
ive also started FreeCAD basics
idk what will i do tomrw im just soo tired also ive started today's session at 4pm and now its 11pm ive took 2 breaks.bie gud night
![](https://fabricate.hackclub-assets.com/0e87e88245fde265e66667f706b867428267c36a53355c200c572a62900b1583/image-png/schematic.png)

**Total time spent: 5h 18m**
