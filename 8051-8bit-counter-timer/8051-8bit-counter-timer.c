#include <reg51.h>

void main(void) {
    P1 = 0x00;        // Clear Port 1
    
    // Set Timer 0 as an 8-bit Auto-Reload Counter (Mode 2, C/T = 1)
    TMOD &= 0xF0;     // Clear Timer 0 config bits
    TMOD |= 0x06;     // Mode 2 (8-bit auto-reload), Counter mode (C/T = 1)
    
    TH0 = 0x00;       // Reset auto-reload value
    TL0 = 0x00;       // Reset initial counter value
    
    TR0 = 1;          // Start Counter 0 (counts falling edges on pin P3.4)

    while (1) {
        P1 = ~TL0;    // Continually update Port 1 with the current counter value
    }
}