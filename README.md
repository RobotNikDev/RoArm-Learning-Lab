# RoArm Learning Lab

A hands-on robotics engineering learning project built around the **Waveshare RoArm M2-S**. The goal is to develop the skills needed to design, implement, integrate, test, and document a real robotic manipulation system — progressing from hardware bring-up and C++ fundamentals to ROS 2, machine vision, manipulation, and robot learning.

## Project goals

- Understand the RoArm M2-S hardware, its control interface, and telemetry.
- Build reliable software components for robot state representation, communication, motion control, and behavior.
- Implement finite-state machines (FSMs) and safe task execution.
- Integrate the manipulator with ROS 2 and MoveIt 2.
- Use RGB-D and depth sensors to perceive objects and estimate their positions.
- Develop tabletop pick-and-place tasks with measurable performance.
- Explore edge inference, dataset collection, imitation learning, and other Embodied AI methods.
- Maintain an engineering-quality portfolio with source code, tests, documentation, and reproducible experiments.

## Engineering approach

This repository is both a robotics project and a structured learning workspace. Work is divided into small, testable milestones. Each milestone should include an explanation of the relevant concepts, an implementation, a code review, and a Git commit after verification.

The implementation language is selected **per component**, not by a blanket rule:

- **C++** is the primary language for embedded development, hardware-facing components, performance-sensitive control software, and ROS 2 components where `rclcpp` is appropriate.
- **Python** is used where its ecosystem is the better fit, especially perception experiments, data processing, dataset tooling, model training, and selected ROS 2 nodes using `rclpy`.
- The choice for each milestone considers the target hardware, the official SDK and reference implementation, library support, timing/performance needs, maintainability, and the skills being developed.

The initial standalone C++ exercises use **C++17**. The ROS 2 environment is **ROS 2 Humble on Ubuntu 22.04**.

## Hardware

### Main platform

| Component | Role | Status |
|---|---|---|
| Waveshare RoArm M2-S | 4-DOF robotic manipulator; primary development platform | Initial power-on and basic functional checks completed |
| DLED HWD-008 adjustable power supply | RoArm power source, set to 12 V | In use; voltage shown by the supply and RoArm feedback was 12 V / raw value 1200 |

### Perception and auxiliary hardware

| Component | Intended role | Status |
|---|---|---|
| Orbbec Astra Pro | External RGB-D view of the tabletop; mounted to the left of the work area at approximately 25 degrees | Available; integration not started |
| Orbbec DaBai Pro | Additional depth-only sensing | Available; integration not started |
| RP2040 with 8×8 ToF sensor | Multi-zone distance sensing / auxiliary perception | Available; integration not started |
| Raspberry Pi 5, 4 GB + AI HAT, 26 TOPS | Possible edge-inference node for supported vision models | Reserved for a later architecture decision; not integrated |
| M5Stack Cardputer ADV | Future portable robotics terminal and operator interface; separate long-term OS project | Available; integration not started |
| AmazingArm / end-effector expansion | Future mechanical expansion of the manipulator | Planned; mounting, payload, and compatibility must be assessed before installation |


## Software environment

- Main development computer: Linux PC
- Operating system: Ubuntu 22.04.5 LTS
- Robotics middleware: ROS 2 Humble
- Primary systems language: C++17
- Additional language: Python 3
- Version control: Git
- Planned robotics framework: MoveIt 2

Exact package versions, build instructions, and hardware-specific configuration should be recorded as the project evolves.

## Roadmap

1. **Hardware bring-up** — power, controller startup, Wi-Fi/Web UI, joint checks, and telemetry inspection.
2. **C++ foundations and telemetry model** — structures, functions, references, validation, and tests.
3. **Protocol and communication** — JSON parsing, USB serial communication, command/feedback handling, timeouts, and error handling.
4. **Motion control** — joint-space commands, coordinate-space commands, limits, feedback, and kinematics.
5. **FSM and safety** — explicit robot states, transition conditions, fault handling, recovery, and safe task execution.
6. **Basic manipulation** — repeatable tabletop pick-and-place tasks and measured results.
7. **Mechanical expansion** — evaluate and install the planned end-effector / AmazingArm components after the core control skills are established.
8. **ROS 2 and MoveIt 2** — robot description, URDF, `rclcpp`, TF2, visualization, planning, and hardware integration.
9. **Computer vision** — Astra Pro and DaBai Pro evaluation, depth processing, calibration, object detection, and object localization.
10. **Edge AI and operator interface** — evaluate Raspberry Pi 5 + Hailo AI HAT for supported inference workloads; later explore Cardputer ADV as a remote terminal.
11. **Embodied AI / Robot Learning** — data collection, demonstrations, dataset tooling, behavior cloning, and more advanced learning-based manipulation.

The roadmap is intentionally iterative. Hardware, software, and safety checks must be validated before moving from simulation or offline tests to physical motion.
