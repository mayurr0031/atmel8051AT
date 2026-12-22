# 8-bit binary counter (Timer 0 delay)

Counts from 0 to 255 on eight LEDs, one step every 0.5 seconds.

## Circuit

- Eight active-low LEDs between 5 V and P1.0-P1.7
- Clock: 12 MHz

## How it works

Timer 0 runs in Mode 2 (8-bit auto-reload) with `TH0 = 0x06`, so it overflows every 250 µs. After 2000 overflows (500 ms) the count goes up by one.

## Files

- `8051-8bit-counter-timer1.c`: source code
- `8051-8bit-counter-timer1.uvproj`: Keil project
- `8051-8bit-counter.sim1`: SimulIDE circuit
- `Objects/8051-8bit-counter-timer1.hex`: compiled program

## Build and simulate

1. Open the `.uvproj` file in Keil µVision (C51 compiler) and build.
2. Open `8051-8bit-counter.sim1` in SimulIDE.
3. Load `Objects/8051-8bit-counter-timer1.hex` into the 8051 if it does not load by itself, then start the simulation.
