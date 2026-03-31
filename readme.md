# In the Rough — Autonomous Golf Ball Sorting Robot

<p align="center">
  <img src="media/images/golf_bot_cover.jpg" alt="Golf Bot cover" width="520">
  <br/>
  <em>In the Rough — golf ball sorting robot prototype</em>
</p>

## Overview

This repository contains the design files, subsystem test code, and documentation for **In the Rough**, an autonomous golf ball sorting robot developed for the **2026 ASEE Two-Year College Division (TYCD) Model Design Competition – Robot Range Picker**.

The robot is designed to autonomously collect, sort, and deposit foam golf balls of three different colors (**red, white, and blue**) into their corresponding bins on a turf-covered field while operating under strict size, cost, and time constraints.

This project was completed as part of **ENGR-190** and represents an **in-progress engineering prototype** with validated subsystems and ongoing system integration.

---

## Features

- Autonomous golf ball collection and sorting concept
- Break-beam sensing for ball detection
- Color sensing for ball classification
- Motor and encoder testing for controlled movement
- Servo-based gating and dispensing
- Full mechanical CAD assembly
- Final report and project planning documents included

---

## Repository Layout

```text
.
├── README.md
├── firmware/
│   ├── breakbeam_servo_test/
│   │   └── breakbeam_servo_test.ino
│   ├── color_sensor_test/
│   │   └── color_sensor_test.ino
│   └── motor_test/
│       └── motor_test.ino
├── docs/
│   ├── final_report.pdf
│   └── gantt_bom.xlsx
├── cad/
│   └── full_assembly.step
├── media/
│   └── images/
│       ├── golf_bot_cover.jpg
│       ├── img_1224.jpeg
│       ├── img_1227.jpeg
│       ├── img_1232.jpeg
│       ├── img_1241.jpeg
│       ├── cad_screenshot_1.png
│       └── cad_screenshot_2.png
└── tools/
    └── repo_maintenance/
        └── golf_bot_repo_audit.py
