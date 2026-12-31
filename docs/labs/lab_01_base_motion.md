# LAB 01 — Base Motion Analysis

## Objective
Analyze the effect of base rotation
on the end-effector coordinates.

## Hardware
- Waveshare RoArm M2-S
- Factory firmware
- Wi-Fi Web UI

## Experiment
Performed one short B L command.

## Results

Base angle:
- Before: 0.01994175 rad
- After: 0.041417481 rad
- Delta: +0.021475731 rad

Cartesian coordinates:
- X: 308.5447757 -> 308.2913621 mm
- Y: 6.153955815 -> 12.77595788 mm
- Z: 227.9653745 -> 227.9653745 mm

Other joint angles remained unchanged.

## Conclusion
Base rotation changed the horizontal
end-effector coordinates while the
vertical coordinate remained constant.

The radial distance from the base axis
remained approximately 308.6 mm.

This experiment provides an initial
practical observation of forward kinematics.

## Notes
Torque-related telemetry fields changed
during the experiment. Their raw values
require further investigation.