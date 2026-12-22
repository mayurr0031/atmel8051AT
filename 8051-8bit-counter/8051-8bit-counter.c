#include <reg51.h>
void delay(){
	volatile unsigned int j;
	unsigned char i;
	
	for(i=0;i<105;i++){
	for(j=0;j<600;j++){
	}
	}
}
void main(void)
{
	unsigned char count;
  P1 = 0x00;
	while(1){
	for(count=0;count<256;count++){
	P1=~count;
	delay();
	}
	
}
}