# Sim Racing Hardware DIY

This repo serves as an archive to my personal DIY sim-racing equipment projects.
As of 17 DEC 26, I've built 4 steering wheels, 2 button boxes and 2 data display units.
Mechanical designs were done using Fusion 360 and PCB designs were done using KiCad.
Manufacturing were mostly JLCPCB for machining and resin/MJF printing.
PLA/PETG/TPU parts were printed on my Bambu X1C.

Ultimate goal is to practice sound design choices whether it's mechanical or electrical
and learn as I work on each project during the journey since I am not an engineer.

Any feedback is welcomed.


## Steering wheels

- [Continental GT3](projects/steering-wheel/continental-gt3/)
First steering wheel project. Required Fanatec compatibility due to my equipments at the time.
Design was meant to be an easy-to-build version of the real life steering wheel of the
Bentley Continental GT3.

V1

Turn Racing R305

3mm Carbon fiber button/shifter plate
Leo Bodnar BU0836A
Otto P9 / CnK PNP8 series 12mm push buttons
CTS 288 series rotary encoders
ALPS RKJXT1F42001 7-way 'Funky Switch' on a SRM V5 Hat Switch PCB
SRM carbon fiber paddle shifters
SRM Fanatec emulator V5
Fanatec QR1

Weighed ~2.5kg

Electronics were controlled by both the SRM emulator and BU0836A.
This was a moderately pricey but easy way to achieve functionalities.
SRM hat switch PCB was connected to the emulator and the ALPS switch did not have rotary encoder
functions. BU0836A was connected to host PC via a USB cable with a GX12 connector at the wheel.

Shifter position was mocked with hollow 3D prints before final manufacturer order to ensure
comfortable ergonomics.


V1.1

-Removal of SRM emulator and BU0836A.
Fanatec compatibility was no longer necessary. Main controller was switched to Arduino Pro Micro.
GX12 USB cable was retained. Change of controller opened up the option of using rotary switches
for a more defined physical detent and 12 position appearance alike the reference real life wheel.

-CTS 288V rotary encoders changed to Alpha SR25 series single pole 12 position rotary switch.
Rotary switches were handwired with a resistor ladder setup and were connected to
Analog inputs of Pro Micro. Knobs were of same interface diameter and were re-used.

2 modes for the rotary switch were implemented: a rotary encoder style directional pulse mode and 
absolute position mode. Absolute position mode was only relevant for simulation/games that supported
such input.

All of the switches were handwired up to this version.

No recorded weight.


V2

Substantial rebuild of the wheel.

-UV printed main logo sticker and refreshed sticker
Main logo now has no background. Done for appearance improvement.

-Turn Racing R305 to Cube Controls GT Zero steering wheel rim.
Changed due to inferior ergonomics of the grip shape/material. (This is very subjective)

-New button plate and spacer design.
Changed the bottom profile to accomodate the wheel rim shape and depth at the 
front between the grip and face.

-New shifters and adapter.
Simube version of Fanatec's Advanced Paddle Module was used to incorporate 2 paddles per side
and clutch paddle functionality. Shifter plate was discarded and a custom 70mm to 50.8mm PCD adapter
with threaded APM mounting holes was machined out of aluminium.

-New rotary encoder knobs.
Moved away from somewhat-similar-to-real-life encoder knobs to Porsche RSR style knobs.
Old knobs had sharp edges at the top, (no fillet or chamfer) making it difficult to use bare handed.
Center lines of new knobs were filled with enamel paint.

-Alpha rotary switches to ELMA E33 series VT0G0 rotary encoders.
Alpha switches at the rear were very open and physically big. E33 series encoders were used
for strong detent force despite being 16 detents per rotation.

-Interface PCB for Arduino Pro Micro.
All of the electronics now connect to a Pro Micro via JST PH connectors on the interface PCB. 
Interface PCB has a PCA9555 for GPIO expansion.
Firmware has also been updated with Dahl Design DDC for easier setup and expandability.


V3 Plans

Currently considering a more closer to real-life implementation of the button plate.
Meaning a PCB directly attached to the back of the button plate using SMD componenets
and Grayhill 56 series rotary switches.

Real car also used paddle shifters from their road-going version cars' steering wheel.
I may consider changing to them if I find something on ebay.

Real life cars used variations of the Sparco P310 which is very hard to obtain now.
Currntly planning to keep GT Zero but may resort to 3D printed TPU grips with alcantara wraps.




- [MC-340GL](projects/steering-wheel/mc-340gl/)
A simple 340MM round steering wheel using MOMO Monte Carlo.
Meant to be used on sims like AC or Beam.NG for driving street cars and drifting.

V1
No rotary encoders and accomodated 5 Otto P9 switches on each side.
SRM shifters used with a shifter plate.
USB cable with GX16 connector.

V1.1
Removal of shifter plate and GX16 Connector.
Added 1 Bourns PEC11H in place of 1 P9 at the lowest part of the wheel.
3D printed PETG adapter to accomodate PEC11H.
Added interface PCB for Pro Micro.

V2 Plans
New front plate to add an ALPS 7-Way switch and adjust design proportions.
Ability to attach/detach paddle shifters with screws and pogo pins.




- [RS32P-R](projects/steering-wheel/rs32p-r/)
A fully enclosed button box that attaches to the rear of steering wheel rims.
Can accomodate sportline wheels such as the Fanatec 300MM and 325MM including Porsche logo ones.
Can accomodate center horn button.
Initial design choices were aimed to create a compact button box that matches the lines of the
steering wheels it can use.

V1
Otto P9, raised dome switches with MJF printed PA12 button guards.
SIMDID paddle shifters.
YC8 connector for USB interface, using the same pinout as Conspit wheels.
Handwired using rPI Pico and Zebbeba's Faster Shield.

V2 Plans
Interface PCB with Arduino Pro Micro.
Add ALPS 7-way switches.
Change shifters to APM.
Thinner case design.




- [M78-320LS](projects/steering-wheel/m78-320ls/)
A simple button plate meant to be used with 320MM version of MOMO MOD.78.
Not enclosed for a more primitive appearance and inspired by the DBR9 steering wheel.

V1
Otto P9 switches
1 PL9823 RGB LED at the center.
1 7-way switches per side.
1 PEC11H per side.
SRM shifters attached directly to the button plate with PETG spacers.

V1.1 Plans
Sticker design
Different 7-way switch knobs.





## Button boxes

- [HGN-BBV1](projects/button-box/hgn-bbv1/)
First button box project. Meant to be cheap to manufacture.
Main case and rear plate were resin printed at JLC. Handwired internals.
Learned heat inserts do not play nicely with resin prints.
Used 3D printed PLA mounting adapter with no position adjustment.

2 * leftover CnK PNP8 
7 * obscure aliexpress 12mm switches.
3 * Momentary 2-position toggle switches.
2 * Bourns PEC11H
GX16 connector for USB.

- [SPC-133](projects/button-box/spc-133/)
Designed to be very compact with minimal functional compromise.
Uses RAM Mounts 1-inch ball hardware for mounting.
Internal USB hub to accomodate other peripheral devices and addition Pro Micro to be used 
as Simhub's Control Remapper bridge.
Arduino Pro Micro used as main controller with Adafruit CH334F 4-port USB Hub Breakout board.

V1

1 * CnK PNP8
8 * obscure aliexpress 12mm switches
3 * Momentary 2-position toggle switches
1 * ALPS 7-Way switch
3 * Bourns PEC11H
4 * YC8 Connectors
1 * RAM Mounts 1-inch ball attachment


V1.1 Plans
Revisit enclosure design to accomodate mounting solution for internal PCBs.


## Display devices

- [OICD](projects/display-device/oicd/)
Second ever project. Meant to look like the Cosworth Omega ICD with at a smaller 5-inch screen size.
3D printed resin bodies sanded, filled and painted.

16 * PL9823 RGB LED
1 * GX12 connector for USB
1 * CH32V003 Devboard
1 * 5-inch Vocore Screen (w/ older v7b controller board)

LEDs are controlled via the CH32V003 devboard communicating with the screen's controller via I2C.
CH32V003 is running on Vonger's posted firmware.

Later adapted to use bracket integrated with pogo pins to be used with Simagic's EVO bases.

- [H258](projects/display-device/h258/)
Design was inspired by MoTeC C127 and similar dashboards and was expanded to use
Vocore 7.8 inch display.

Case was machined in aluminium. Uses Frosted PC light diffusers and White PLA diffuser for the slits.
PCB was initially designed to pass USB through to the YC8 connector but signal integrity
was not good enough for stable connection. Currently only serves as interface for WS2812B.

Adafruit CH334F USB Hub board was added to improve USB signal integrity.

24 * WS2812B Mini
2 * YC8 for USB

Future Plans

Include using a lower profile rear connector that can have 90 degree cable-side
connectors

OR

Use USB-C connectors secured on PCB.

New PCB will accomodate CH32V003 and CH334F Hub IC.