# 🤖 Obstacle Avoiding Robot using Arduino (Ultrasonic + Servo)

## 📌 Overview

This project is an **autonomous obstacle-avoiding robot** built using Arduino.
It uses an **ultrasonic sensor mounted on a servo motor** to scan surroundings and make intelligent movement decisions.

---

## 🎯 Objective

To design a robot that:

* Moves forward automatically
* Detects obstacles using ultrasonic sensor
* Scans left and right using servo
* Chooses the best direction to avoid collision

---

## 🎥 Demo Video

<video src="images/demo.mp4" controls width="500"></video>

👉 If video doesn't load: [Download Demo](images/demo.mp4)

---

## 🧰 Components Required

* Arduino Uno
* L298N Motor Driver
* Ultrasonic Sensor (HC-SR04)
* Servo Motor (SG90)
* DC Motors (2)
* Robot Chassis + Wheels
* Jumper Wires
* Battery Pack

---

## 🔌 Circuit Connections

### 🔹 Motor Driver (L298N → Arduino)

| Pin | Arduino |
| --- | ------- |
| IN1 | D11     |
| IN2 | D12     |
| IN3 | D8      |
| IN4 | D10     |
| ENA | D5      |
| ENB | D6      |

---

### 🔹 Ultrasonic Sensor

| Pin  | Arduino |
| ---- | ------- |
| VCC  | 5V      |
| GND  | GND     |
| TRIG | D3      |
| ECHO | D4      |

---

### 🔹 Servo Motor

| Wire   | Arduino |
| ------ | ------- |
| VCC    | 5V      |
| GND    | GND     |
| Signal | D13     |

---

## 🖼️ Circuit Diagram

![Circuit Diagram](images/circuit.png)

## 🖼️ Project

![Car](images/project.jpeg)

---

## 💻 Arduino Code

👉 Code is available in:

```bash id="y33s2r"
code.ino
```

---

## ⚙️ Working Principle

### 🚗 Forward Movement

* Robot moves forward continuously when path is clear

---

### 📡 Distance Measurement

* Ultrasonic sensor measures distance using echo time
* If distance > 30 cm → safe

---

### 🧠 Decision Making

When obstacle is detected:

* Robot stops
* Servo scans:

  * Left (30°)
  * Right (150°)

---

### 🔄 Path Selection

* Both sides blocked → move backward
* More space on left → turn left
* More space on right → turn right

---

### 🔁 Continuous Operation

* Robot continuously scans and navigates

---

## ✅ Output

* Moves forward automatically
* Detects obstacles
* Avoids collision intelligently

---

## ⚠️ Important Notes

* Use separate power supply for motors
* Ensure correct motor connections
* Keep ultrasonic sensor stable
* Tune delays for smoother movement

---

## 🛠️ Troubleshooting

| Problem            | Solution                  |
| ------------------ | ------------------------- |
| Robot not moving   | Check motor driver wiring |
| Wrong direction    | Swap motor wires          |
| Distance incorrect | Check ultrasonic pins     |
| Servo not working  | Verify connection         |
| Random behavior    | Check power supply        |

---

## 🚀 Future Improvements

* Add Bluetooth/manual control
* Integrate camera (computer vision)
* Improve navigation logic
* Add speed control

---

## 📂 Project Structure

```bash id="l1sz60"
obstacle_avoiding_robot/
│
├── code.ino
├── images/
│   ├── circuit.png
│   └── demo.mp4
└── README.md
```

---

## 👨‍💻 Author

**Utsab Ghosh**
Robotics Engineer | Embedded Systems | AI Robotics
