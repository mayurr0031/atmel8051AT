# Push-button counter (Timer 0 in counter mode)

Counts pulses on P3.4 (T0) and shows the count in binary on eight LEDs.

## Circuit

- Eight active-low LEDs between 5 V and P1.0-P1.7
- Push button from P3.4 to ground, with a 100 Ω resistor from P3.4 to 5 V
- Clock: 12 MHz

## How it works

Timer 0 runs in Mode 2 (8-bit auto-reload) as a counter (`TMOD = 0x06`). Each falling edge on P3.4 increments `TL0`, and the program copies `~TL0` to Port 1.

On real hardware, use a larger pull-up (about 10 kΩ) and add debouncing, or one press may count several times.

## Files

- `8051-8bit-counter-timer.c`: source code
- `practice02.uvproj`: Keil project
- `8051-8bit-counter.sim1`: SimulIDE circuit
- `Objects/practice02.hex`: compiled program

## Build and simulate

1. Open the `.uvproj` file in Keil µVision (C51 compiler) and build.
2. Open `8051-8bit-counter.sim1` in SimulIDE.
3. Load `Objects/practice02.hex` into the 8051 if it does not load by itself, then start the simulation.
