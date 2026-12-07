#include<LPC21xx.h>

#include"4bit.h"

#include"servo.h"


#define LEDG 1<<5

#define LEDR 1<<4

#define IR1_sensor 1<<2

#define IR2_sensor 1<<3

int main()

{

	unsigned int in_count=0;

	unsigned int out_count=0;

	

	IODIR0|=LEDG|LEDR;
	IODIR0&=~(IR1_sensor|IR2_sensor);

	LCD_INIT();

	LCD_COMMAND(0x80);

    LCD_STRING("VEHICLE DETECTION");

    LCD_COMMAND(0xC0);

	LCD_STRING("BASED AUTOMATIC");
	LCD_COMMAND(0x94);
	LCD_STRING("ENTRY GATE USING IR");
	LCD_COMMAND(0xD4);
	LCD_STRING("SENSORS AND LPC2129"); 

	delay_second(2);
																					   
	LCD_COMMAND(0x01);
	LCD_DISPLAY(in_count,out_count,"CLOSED");
	IOSET0 = (LEDG|LEDR);

	


while(1)

{	
	   /*IR sensor for vehicle entry detection*/
		if((IOPIN0&IR1_sensor)==0)

		{

		if(in_count<6)

		{
		IOCLR0=LEDG;
		in_count++;
		servo(in_count,out_count);
		IOSET0=LEDG;

		}

		else

		{
			LCD_COMMAND(0x01);
			LCD_COMMAND(0x80);
			LCD_STRING("PARKING FULL ");

		}

		while((IOPIN0&IR1_sensor)==0);

		

	}
	  /*IR sensor for vehicle exit detection */
		else if((IOPIN0&IR2_sensor)==0)

		{

			if(in_count>0)

			{
			IOCLR0=LEDR;
			out_count++;

			in_count--;	

			servo(in_count,out_count);
			IOSET0=LEDR;

		    }
			else
			{
			    LCD_COMMAND(0x01);
			    LCD_COMMAND(0x80);
			    LCD_STRING("NO VEHICLE");
			}

		    while((IOPIN0&IR2_sensor)==0);

	     }
	}

}





