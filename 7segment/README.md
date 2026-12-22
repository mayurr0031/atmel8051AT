# Seven-segment counter

Counts from 0 to 9 on a seven-segment display and repeats.

## Circuit

- P1.0-P1.3 -> CD4511 inputs D0-D3
- CD4511 outputs a-g -> common-cathode seven-segment display
- Clock: 12 MHz

## How it works

The program writes the digit to Port 1 in binary and the CD4511 decodes it. The delay is 20 runs of Timer 0 in Mode 1, loaded with `0x4B00`. This is about 0.93 s per digit at 12 MHz.

## Files

- `7segment.c`: source code
- `7segment.uvproj`: Keil project
- `led8051.sim1`: SimulIDE circuit
- `Objects/7segment.hex`: compiled program

## Build and simulate

1. Open the `.uvproj` file in Keil µVision (C51 compiler) and build.
2. Open `led8051.sim1` in SimulIDE.
3. Load `Objects/7segment.hex` into the 8051 if it does not load by itself, then start the simulation.
