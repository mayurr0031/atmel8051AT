# BCD to seven-segment decoder using multiplexers

A hardware-only circuit (no microcontroller or code) that shows the digit set on four switches.

## Circuit

- Seven 8:1 multiplexers, one for each segment (a-g)
- 74HC04 inverters
- 4-way DIP switch as the input
- Common-cathode seven-segment display

## How it works

Three switches drive the multiplexer select lines. The fourth (the least significant bit) is wired to the data inputs, either directly or inverted. This lets an 8:1 multiplexer produce a function of four variables.

| Switch index | Bit value |
|---|---|
| 0 | 8 |
| 1 | 4 |
| 2 | 2 |
| 3 | 1 |

Inputs 0 to 9 show the matching digit. Inputs 10 to 15 leave the display blank.

## Simulate

Open `7segment.sim1` in SimulIDE, start the simulation and change the switches.
