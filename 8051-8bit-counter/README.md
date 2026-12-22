# 8-bit binary counter (software delay)

Shows a binary count from 0 to 255 on eight LEDs on Port 1, then starts again.

## Circuit

- Eight active-low LEDs between 5 V and P1.0-P1.7
- Clock: 12 MHz

## How it works

The count is written inverted (`P1 = ~count`) so that a lit LED means 1. A nested-loop software delay sets the speed.

The loop condition `count < 256` is always true for an `unsigned char`. The counter wraps from 255 to 0 on its own.

## Files

- `8051-8bit-counter.c`: source code
- `practice01.uvproj`: Keil project
- `8051-8bit-counter.sim1`: SimulIDE circuit
- `Objects/8051-8bit-counter.hex`: compiled program

## Build and simulate

1. Open `practice01.uvproj` in Keil µVision and build.
2. Open `8051-8bit-counter.sim1` in SimulIDE.
3. Load `Objects/8051-8bit-counter.hex` into the 8051 manually (the saved circuit points to a file outside this folder), then start the simulation.
