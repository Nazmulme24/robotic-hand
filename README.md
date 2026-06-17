# Computer Vision Controlled Robotic Hand

A 5-DOF biomimetic robotic hand controlled wirelessly or via serial communication using real-time hand gesture tracking. The project leverages OpenCV and MediaPipe to map human hand landmarks to physical high-torque servo movements.

**Live Project Page:** [teamgearheadsbd.web.app/projects/robotic-hand](https://teamgearheadsbd.web.app/projects/robotic-hand.html)

---

## Demonstration

Here are the clips showing the robotic hand tracking in real time:

* **Full Tracking Test:** Check out `docs/test_video.mp4`
* **Stand-alone Execution:** Check out `docs/without_camera.mp4`

---

## Repository Structure

* **`python_control/`**: Contains the Python script (`hand_gui.py`) handling camera feedback, MediaPipe landmark detection, and serial parsing.
* **`firmware/`**: Houses the Arduino control code (`robotic_hand_control.ino`) and its pin configurations layout (`config.h`).
* **`hardware/`**: Includes the electronic wiring and schematic layouts.
* **`docs/`**: Holds media, demos, and reference materials.

---

## Hardware & Electronics

The system runs on an Arduino microcontroller translating high-level Python commands into PWM signals for the actuators.

### Circuit Diagram
You can find the full circuit schematic in the `hardware/` folder:
![Circuit Diagram](hardware/circuit.png)

### Key Components
- **Microcontroller:** Arduino Nano
- **Actuators:** 5x MG995 High-Torque Servos
- **Power Supply:** External 5V DC supply (to handle peak stall currents)

---

## Quick Start

### 1. Hardware Setup
1. Wire your servos to the pins defined inside `firmware/robotic_hand_control/config.h`.
2. Ensure a common ground is connected between your external power supply and the Arduino.
3. Flash the `.ino` sketch to your microcontroller.

### 2. Software Setup
Navigate to the software directory, install the dependencies, and launch the tracking system:

```bash
cd python_control
pip install -r requirements.txt
python hand_gui.py