void Buzzer(void)
{
    IODIR0|=(1<<22);
	IOCLR0=(1<<22);	//to on the buzzer
	delay_millisecond(500);
	IOSET0=(1<<22);	//to off the buzzer
}

