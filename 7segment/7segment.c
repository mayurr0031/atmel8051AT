#include <reg51.h>

void delay(void) {
    unsigned char i;
    
    for (i = 0; i < 20; i++) {
        TMOD &= 0xF0;    // Clear Timer 0 mode bits
        TMOD |= 0x01;    // Set Timer 0 to Mode 1 (16-bit timer)
        
        TH0 = 0x4B;      // Load initial high byte
        TL0 = 0x00;      // Load initial low byte
        
        TF0 = 0;         // Clear overflow flag
        TR0 = 1;         // Start Timer 0
        
        while (TF0 == 0); // Wait until Timer 0 overflows (TF0 becomes 1)
        
        TR0 = 0;         // Stop Timer 0
        TF0 = 0;         // Clear overflow flag
    }
}

void main(void) {
		unsigned char count;
    P1 = 0x00;

    while (1) {
			for(count=0;count<10;count++){
			P1 = count;
			delay();
			}
        
    }
}