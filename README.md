# 📱 ESP32 Bluetooth LED Control using BLE

**Developed by Rajan Robotics**  
*Vision to Reality*

## 📌 Project Overview

The ESP32 Bluetooth LED Control project demonstrates wireless LED control using Bluetooth Low Energy (BLE).

The ESP32 DevKit V1 operates as a BLE server and exposes a custom BLE service with a writable characteristic.

A smartphone connects to the ESP32 using a BLE-compatible application and sends commands such as `ON` and `OFF`.

The ESP32 receives these commands and controls an LED connected to GPIO 18.

## 🎯 Objectives

- Understand Bluetooth Low Energy communication.
- Configure ESP32 as a BLE server.
- Create a custom BLE service and characteristic.
- Receive commands from a smartphone.
- Control an LED through Bluetooth communication.

## 🧰 Components Required

| S.No. | Component | Quantity |
|---|---|---:|
| 1 | ESP32 DevKit V1 | 1 |
| 2 | LED | 1 |
| 3 | 220Ω Resistor | 1 |
| 4 | Breadboard | 1 |
| 5 | Jumper Wires | As required |
| 6 | USB Cable | 1 |

## 🔌 Circuit Connections

### LED – ESP32 DevKit V1

| LED Connection | ESP32 Pin |
|---|---|
| Anode (+) through 220Ω resistor | GPIO 18 |
| Cathode (−) | GND |

## 📡 BLE Configuration

| Parameter | Value |
|---|---|
| Device Name | Rajan_Robotics_BLE |
| Bluetooth Type | Bluetooth Low Energy |
| Device Role | BLE Server |
| Service UUID | 4fafc201-1fb5-459e-8fcc-c5c9c331914b |
| Characteristic UUID | beb5483e-36e1-4688-b7f5-ea07361b26a8 |
| LED GPIO | 18 |
| Commands | ON / OFF |

## ⚙️ Working Principle

1. ESP32 initializes Bluetooth Low Energy.
2. ESP32 starts advertising its BLE service.
3. A smartphone scans for the device named `Rajan_Robotics_BLE`.
4. The user connects using a BLE application.
5. The user opens the custom writable characteristic.
6. Sending `ON` switches the LED ON.
7. Sending `OFF` switches the LED OFF.

## ✨ Features

- Wireless LED control using BLE.
- Smartphone-based operation.
- Custom BLE service and characteristic.
- No Wi-Fi router required.
- No internet connection required.
- Low-power wireless communication technology.
- Beginner-friendly ESP32 project.

## 💻 Software Requirements

- Arduino IDE
- ESP32 Arduino Board Package
- BLE-compatible smartphone application such as nRF Connect

### Required Libraries

- BLEDevice.h
- BLEServer.h
- BLEUtils.h
- BLE2902.h (not required by this write-only example)

The BLE libraries are included with the ESP32 Arduino core.

## 🧪 Testing Procedure

1. Connect the LED to GPIO 18 through a 220Ω resistor.
2. Upload the Arduino program.
3. Open Serial Monitor at 115200 baud.
4. Open nRF Connect or another BLE application on your smartphone.
5. Scan for BLE devices.
6. Connect to `Rajan_Robotics_BLE`.
7. Open the advertised BLE service.
8. Select the writable characteristic.
9. Send `ON` as UTF-8 text.
10. Send `OFF` to switch the LED off.

## 🏠 Applications

- Wireless lighting control.
- BLE-based home automation prototypes.
- Smartphone-controlled electronics.
- IoT learning demonstrations.
- Bluetooth communication experiments.

## 🚀 Future Improvements

- Control multiple LEDs independently.
- Add a smartphone graphical interface.
- Control a relay module.
- Add sensor monitoring through BLE.
- Develop a BLE-based home automation system.
- Add Bluetooth connection status indication.

## ⚠️ Safety Note

This is an educational BLE demonstration. Use a suitable resistor with the LED and do not connect high-power loads directly to ESP32 GPIO pins.

## 📁 Repository Structure

```text
ESP32-Bluetooth-LED-Control-using-BLE/
│
├── Code/
│   └── ESP32_Bluetooth_LED_Control.ino
│
├── Circuit/
│   └── circuit_diagram.png
│
├── Images/
│   └── working_prototype.jpg
│
├── Videos/
│   └── demo_video_link.txt
│
├── README.md
└── LICENSE
```

## 👨‍💻 Developed By

**Rajan Robotics**  
*Vision to Reality*

Government Recognised Enterprise  
UDYAM Registration: UDYAM-TN-27-0023934

**Learn | Build | Innovate | Inspire**

---

⭐ If you find this project useful, consider starring this repository!
