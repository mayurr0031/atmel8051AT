# Blink LED

Blinks one LED connected to P1.0. The LED is active-low: writing 0 turns it on.

## Circuit

- 5 V -> 330 Ω resistor -> LED -> P1.0
- Clock: 12 MHz

## How it works

The program switches P1.0 low and high in an endless loop, with a nested-loop software delay after each change.

## Files

- `blink.c`: source code
- `blink.uvproj`: Keil project
- `led8051.sim1`: SimulIDE circuit
- `Objects/blink.hex`: compiled program

## Build and simulate

1. Open the `.uvproj` file in Keil µVision (C51 compiler) and build.
2. Open `led8051.sim1` in SimulIDE.
3. Load `Objects/blink.hex` into the 8051 if it does not load by itself, then start the simulation.
