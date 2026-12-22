#include <reg51.h>

sbit LED = P1^0;    // Define P1.0 as LED pin (Active-Low)

void delay(void) {
    volatile unsigned int j;
    unsigned char i;
    for (i = 0; i < 105; i++) {
        for (j = 0; j < 600; j++);
    }
}

void main(void) {
    LED = 1;        // Start with LED OFF

    while (1) {
        LED = 0;    // Turn LED ON (P1.0 = LOW)
        delay();
        LED = 1;    // Turn LED OFF (P1.0 = HIGH)
        delay();
    }
}
