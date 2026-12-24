# Gantry axis

Arduino code that drives one axis of a machine with a stepper motor and a lead screw. It runs in the Wokwi simulator.

**Try it in your browser:** https://wokwi.com/projects/484215002576077825

![Simulator](simulation.png)

## What it does

- Homes itself against a limit switch, then calls that point zero.
- Converts millimetres to motor steps: 200 steps per turn, 8 mm per turn, so 25 steps per mm.
- Moves to any position typed in the serial monitor.
- Refuses positions outside 0 to 100 mm.

## Tested

| Input | Result |
|---|---|
| 20 | Moves to 20.00 mm |
| 500 | Refused |
| -5 | Refused |

## Known weakness

If the limit switch breaks, the press of the switch is never received by the Arduino and so homing never stops.

Simulation only, not yet run on hardware. Built from guided example code.
