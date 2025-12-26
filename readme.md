Overview

This repository contains the design files, test code, and documentation for In the Rough, an autonomous golf ball sorting robot developed for the 2026 ASEE Two-Year College Division (TYCD) Model Design Competition – Robot Range Picker.

The robot is designed to autonomously collect, sort, and deposit foam golf balls of three different colors (red, white, and blue) into their corresponding bins on a turf-covered field while operating under strict size, cost, and time constraints.

This project was completed as part of ENGR-190 and represents an in-progress engineering prototype with validated subsystems and ongoing integration.

Repository Structure
Golf_Bot/
│
├── Code/
│   ├── BreakBeamtest.ino/
│   ├── ColorSensortest.ino/
│   ├── MotorTest.ino/
│
├── Docs/
│   ├── Final_Report.pdf
│
├── Fusion_Final_Design/
│   ├── Full_Assembly.step
│
├── IMAGES/
│   ├── CAD renders
│   ├── Prototype photos
│   ├── Test setup images
│
└── README.md

CAD Design (Fusion_Final_Design)

The Fusion_Final_Design folder contains a fully assembled STEP file of the final robot design.
This file represents the complete mechanical system, including intake, ramp, dispensing mechanism, and structural components.

Individual part files were consolidated into a single assembly file to simplify sharing, review, and version control.

Images of the CAD model and prototype are provided in the IMAGES folder for quick reference.

Code Description
BreakBeamtest.ino

Validates IR break-beam sensor functionality

Detects ball entry events

Triggers servo actuation and visual indicators

ColorSensortest.ino

Reads RGB values from the color sensor

Used to classify foam golf balls as red, white, or blue

Designed for use with a stationary ball at the dispense location

MotorTest.ino

Tests DC motors and rotary encoders

Verifies forward/reverse motion and encoder counts

Used to validate navigation and positioning logic

System Overview
Mechanical

Spinning intake discs for ball collection

Cleated ramp/conveyor for ball elevation

Gravity-fed dispense ramp

Servo-controlled gates for single-ball release

Majority of components were 3D printed for rapid iteration

Electrical

Microcontroller-based control system

DC motors with rotary encoders

Servo motors for ball control

IR break-beam sensors

Color sensor for sorting

Buck converter providing stable 3–5V logic power

Current Status

✔ Intake mechanism tested
✔ Break-beam sensor tested
✔ Servo gating tested
✔ Encoder-based navigation tested
✔ Color sensor tested on controlled background

⏳ Full system integration pending remaining parts
⏳ Full-field autonomous testing in progress

Lessons Learned

Mechanical flow is critical to prevent ball jams

Servo timing is essential for controlled dispensing

Encoder feedback significantly improves navigation accuracy

Mechanical solutions reduce software complexity

Future Improvements

Move the color sensor earlier in the ramp to enable pre-scanning

Optimize gear ratios to reduce motor load

Reduce overall robot footprint

Improve center of gravity for stability

Perform full competition-style trials

Team

Andrew

Logan

Zack

Said

Jorge

License

This repository is shared for educational and portfolio purposes.