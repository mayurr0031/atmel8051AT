#include <reg51.h>

void main(void) {
    unsigned char count = 0;       // 8-bit value shown on LEDs
    unsigned int overflows = 0;    // Counts Timer 0 overflows for delay

    P1 = 0xFF;                     // All LEDs OFF initially (active-low)

    // Set Timer 0 as 8-bit Auto-Reload TIMER (Mode 2, C/T = 0)
    TMOD &= 0xF0;                  // Clear Timer 0 bits
    TMOD |= 0x02;                  // Mode 2 (8-bit auto-reload), Internal clock (C/T = 0)

    // For 12 MHz crystal (1 tick = 1 us): 256 - 6 = 250 us per overflow
    TH0 = 0x06;                    // Reload value (6)
    TL0 = 0x06;                    // Initial value (6)

    TR0 = 1;                       // Start Timer 0

    while (1) {
        if (TF0 == 1) {            // Check if Timer 0 overflowed (every 250 us)
            TF0 = 0;               // Clear overflow flag
            overflows++;

            // 2000 overflows x 250 us = 500 ms (0.5 second delay)
            if (overflows >= 2000) {
                overflows = 0;
                count++;           // Automatically wraps 255 -> 0
                P1 = ~count;       // Update active-low LEDs on Port 1
            }
        }
    }
}
