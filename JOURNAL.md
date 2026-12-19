---
title: "ESP32 4WD Rover"
github: "https://github.com/shadowinfinity007/ESP32-4WD-Rover"
description: "Im building a bluetooth controlled 4 wheel drive car using an ESP32 and a custom PCB using KiCAD.\nThis is my first hardware project and i want to gain practical experience in electronics."
created_at: "2026-12-16"
total_time: "25h 42m"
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

# December 18, 2026: biggest day so far...
<!-- fabricate:entry 6783 -->

from 139 errors to 0 ive been watching PCB editor tutorial all day until i started my work at 5:30pm,it was a hell lot of a new exprerience cause of the routing to copper are placing components first i added 80*60 mm PCB and arranged all the elements brfore that i give footprints to all of the elements i configured different trace widths for battery power, motors, logic signals and USB communication i then routed the power protection circuit both DRV8833 motor drivers.one of the biggest challenges was resolving clearence violation to its ground pack i managed to solve all of then and im proud of myself i also added ground planes on both copper layers and resolved several routing conflicts mostly thermal reliefs
-I used chatgpt only for debugging
-48 components placed in the PCB
-100% routing completed
-0 DRC warning
![](https://fabricate.hackclub-assets.com/f4b85f76ba7b09abb4f15dcc132395bdf1a6c21bfa98e8698bf9bc6f2f17d326/image-png/Screenshot%202026-12-18%20184012.png)

![](https://fabricate.hackclub-assets.com/0e7db9d26332f9bb4a424d521f5f812d02220e061e95a3bce77a60b9552e6ee4/image-png/Screenshot%202026-12-18%20191610.png)
![](https://fabricate.hackclub-assets.com/d3027c2ad5ab38dcc2e9773cd079307c85d979af77e07a7c25c5cc50b600af14/image-png/Screenshot%202026-12-18%20192144.png)
![](https://fabricate.hackclub-assets.com/d4ddcb572ca0b934844c6c0cc9b7862133100717081aa49acb7da7dbf79520fa/image-png/Screenshot%202026-12-18%20202847.png)
![](https://fabricate.hackclub-assets.com/e9ac5a6725b3265b1eafca25b59709d011b24ed21373a3f306a5b54cf5800e74/image-png/Screenshot%202026-12-18%20221642.png)
![](https://fabricate.hackclub-assets.com/7f878c756390133944aca04621e10f0f36000929f37aa65d0d1fbf5c4b5aa46d/image-webp/image%2820261218-131155%29.webp)


biggest days so far also soo much work comming in the next few days.

**Total time spent: 4h 48m**

# December 19, 2026: Morning session ig
<!-- fabricate:entry 6892 -->

Today i continued improving the PCB on the engineering review done my chatgpt and im only using it for the review im fixing it myself:
-i increase width of 32 motor related traces from 0.25mm to 0.40mm
-improved the ground connections by adding stitching vias.
-created custom footprint libraries for the ESP32 module and USB-C connector
-Corrected the ESP32 antenna keepout in the custom footprint.
-also ive a slow and low availability of internet so i compared between arduino CLI and platformIO
-and configured it in vs code
![](https://fabricate.hackclub-assets.com/5b44e78365989c512857fda61915220cb18f4743c0519997f1235f1f77760c79/image-png/Screenshot%202026-12-19%20103158.png)
this is dumb me using iostream instead of Aduino.h
![](https://fabricate.hackclub-assets.com/1d740518449d23c115907ab8275c640bad5dd64cf1d00ddd09dae4281e9c6699/image-png/image.png)
im proud!!
![](https://fabricate.hackclub-assets.com/0d8218c44f9d117e0a43147a057d4dc943d033fb9bb6872705f35326f0c1187f/image-png/Screenshot%20from%202026-12-19%2010-50-44.png)
AHHH what a beauty!!

**Total time spent: 2h 36m**

# December 19, 2026 (entry 2): Last day ig
<!-- fabricate:entry 6920 -->

Today was the longest day soo far the project is nearly complete only the BOM is left i didnt commit much today because i was busy building the 3D model afternoon.
although i commmitted things at morning(firmware).
today i had 4 ,
session 1(already journaled)
i mean i completed the firmware after that i used chatgpt to gimme suggestion i know how to write the code its my first time designing a car like this so i thought i would make mistakes although i designed lot of firmware for my state level school competetions
session 2
in this session i did the 3d modelling i used pythion scripts which i always use and its most simple for me my 5 compenents step file was missing so i mannualy downloaded and integrated it.i captured many screeenshots and made printable STL files
session 3
then i did a last final verification of all things tested everythin perfectly fine
drc,erc everythin.also created wiring diagrams chatgpt helped to make that image i was cool and my token was over i have the free plan anyway.
session 4
ive talked with theduckoverlord is slack he suggested organizing my repo so i did that and pushed now the BOM and readme is remaing to overall i worked for nearly 7 hours combined
![](https://fabricate.hackclub-assets.com/ac1af0aab1735dbbc2ba5bb534d918af8e95eaf28ad96467fe7a1d6676a06cd0/image-png/Screenshot%202026-12-19%20175528.png)
![](https://fabricate.hackclub-assets.com/455cbee124209535e12330261ec138e489ee77e85de4212b8c26ef0a4f09494f/image-png/Screenshot%202026-12-19%20175655.png)
![](https://fabricate.hackclub-assets.com/7d87ff0c991b188710ef383942e7c3bacd9a2cb165b8f8dee8580c30ab4eee59/image-png/Screenshot%202026-12-19%20180740.png)
![](https://fabricate.hackclub-assets.com/6727a516577a0e68bfb3e38f3a29bc5c004d041bcb0afcefbc01bba77df8e1a4/image-png/Screenshot%202026-12-19%20183355.png)
![](https://fabricate.hackclub-assets.com/c1053d534b7a2d4598bcec240a0075c9270b5bd9dc333e16d88c0f3b993126e9/image-png/Screenshot%202026-12-19%20194846.png)
![](https://fabricate.hackclub-assets.com/ee0bd0f1b2aed3f6bb0e7b1f5710ed42f0fe5cdd526c9626b0f2345e5d75423e/image-png/Screenshot%202026-12-19%20194741.png)
![](https://fabricate.hackclub-assets.com/7924e32796d1883e9c85ebd1c59d1f924138647ed87fdccb8c29d0f4b100902a/image-png/Screenshot%202026-12-19%20194315.png)

**Total time spent: 6h 48m**

# December 20, 2026: Last journal....
<!-- fabricate:entry 6945 -->

today i worked and learned a lot of things ive benn grinding since the morning since the last journal ive worked of finding components and honsestly i took for ever and even if i find merchants they wont accepts international cards so i took alternative options,for this project after hours of research i finally found all the compenent needed merchants are:
1. DigiKey
2. Sharvi Electronics
3. RoboticsDNA
4. IKEA India
5. JLCPCB / JLC3DP
its 21st of december i havent slept yesterday
 alsoo im soo tired rn so bye
![](https://fabricate.hackclub-assets.com/90e24e4cf1e7fb75922088488dc8229c735fbd6886a6608ec0eff996cc0fa59c/image-png/Screenshot%20from%202026-12-20%2000-19-05.png)

**Total time spent: 3h 12m**
