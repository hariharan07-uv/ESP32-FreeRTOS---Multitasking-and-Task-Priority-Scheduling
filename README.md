# ESP32 FreeRTOS Learning 🚀

My personal journey of learning **FreeRTOS on ESP32** using PlatformIO CLI.

Starting from the basics and exploring RTOS concepts through hands-on experiments.

## Hardware & Tools

- ESP32 DOIT DevKit V1
- PlatformIO CLI
- Arduino Framework
- FreeRTOS
- Ubuntu Linux
- C/C++

## Experiments

### 01. Creating Multiple Tasks
- Created two independent FreeRTOS tasks.
- Task A: LED Task (500 ms delay).
- Task B: Sensor Task (1000 ms delay).
- Observed multitasking through Serial Monitor.

### 02. Task Scheduling and Priorities
- Created two tasks with different priorities.
- Task A: Low Priority (Priority 1).
- Task B: High Priority (Priority 3).
- Used `vTaskDelay()` to understand task blocking.
- Explored priority-based scheduling on ESP32 Core 1.

## Project Structure

```text
ESP32_RTOS/
├── platformio.ini
└── src/
    └── main.cpp
```

## Commands

```bash
pio run
pio run -t upload
pio device monitor -b 115200
```
## Output 
<img width="1920" height="972" alt="image" src="https://github.com/user-attachments/assets/77889ec7-f9d8-4b5f-8f77-5e9a68328fb9" />

## Learning Goal

To understand FreeRTOS from beginner to advanced level and gain practical experience in real-time embedded systems development.

More experiments and projects will be added as I continue learning.

**Learning by doing!** 🔧
