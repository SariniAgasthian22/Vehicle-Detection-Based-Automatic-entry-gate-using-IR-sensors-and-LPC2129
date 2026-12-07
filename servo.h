#include"buzzer.h"
#include"LCD_Display.h"
void servo(unsigned char in_count,unsigned char out_count)
{
    int m=in_count;
	int n=out_count;	
    Buzzer();
	PINSEL1|=(1<<10);  //select p0.21 as pwm5 functionality
	PWMMR0=300000-1; //  for 20ms Time period for servo motor
	/*Duty cycle value*/
	PWMMR5=15000-1; // for 2ms for CLOSE the gate
	PWMMCR=0x02; //reset PWMTC,if PWMMR0 matched with TC
	PWMPCR=(1<<13);//to enable pwm5 output
	PWMLER=(1<<0)|(1<<5); // for every latest new value update in PWM
	PWMTCR=0x09;//PWM & count register enable for counting
	
	
	/*0  for OPEN the door*/
	PWMMR5=30000-1;
	PWMLER|=(1<<5);
	LCD_DISPLAY(m,n,"OPENED");
	delay_second(5);
	
	/*180  for CLOSE the door*/
	PWMMR5=15000-1;
	PWMLER|=(1<<5);
	LCD_DISPLAY(m,n,"CLOSED");					   
}
	



