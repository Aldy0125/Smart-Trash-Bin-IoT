# Smart Trash Bin IoT

## Description

This project is a smart trash bin based on Arduino Uno that can automatically open when an object is detected. It uses sensors, displays information on an LCD, and counts how many times the trash bin is used.

## Purpose / Benefits

This project is designed to:

* Improve hygiene by minimizing direct contact with the trash bin
* Increase convenience for users
* Provide an automatic waste management system
* Monitor trash usage through a counter system
* Serve as a prototype for smart city and IoT applications

## Features

* Automatic lid opening using sensor
* LCD display for status
* Usage counter
* IoT-based system concept

## Components

* Arduino Uno
* Ultrasonic Sensor (HC-SR04)
* Servo Motor
* LCD 16x2
* Resistor
* Jumper wires

## How It Works

1. Sensor detects hand or object
2. Servo motor opens the lid
3. LCD shows message (e.g., "Open", "Thank You")
4. Counter increases automatically
5. Lid closes after a few seconds

## Circuit Diagram



## Code

See `main.ino`

## Future Improvements

* Add WiFi module (ESP8266)
* Monitoring via mobile application
* Notification when trash is full

## Author

Aldy Putra Manurung
