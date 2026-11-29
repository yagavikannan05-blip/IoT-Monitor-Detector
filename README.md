# Project 4: IoT Motion Detector with Email Alert

## Objective
To build a smart security system using a PIR sensor that detects motion and triggers an email alert (Simulated via Serial Monitor for this project).

## Components Required
- ESP32 NodeMCU
- PIR Sensor (HC-SR501)
- Red LED (Visual Indicator)
- Jumper Wires
- Breadboard

## Working
The PIR sensor continuously monitors for infrared changes (motion). When motion is detected, the ESP32 turns on the Red LED as a visual alarm. Simultaneously, it triggers a simulated IFTTT Webhook (printed on the Serial Monitor) that would send an email alert to the user. A 3-second cooldown is implemented to prevent email flooding.
