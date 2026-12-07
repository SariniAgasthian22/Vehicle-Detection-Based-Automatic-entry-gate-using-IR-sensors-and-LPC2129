void LCD_STRING(unsigned char*s)
{
	while(*s)
	{
		LCD_DATA(*s++);
	}
}

void LCD_DISPLAY(unsigned char in_count,unsigned char out_count,unsigned char*status)
{
	LCD_COMMAND(0x80);
	LCD_STRING("IN Count: ");
	LCD_DATA((in_count/10)+48);
	LCD_DATA((in_count%10)+48);
	
	LCD_COMMAND(0xC0);
	LCD_STRING("OUT Count: ");
	LCD_DATA((out_count/10)+48);
	LCD_DATA((out_count%10)+48);

	LCD_COMMAND(0x94);
	LCD_STRING("GATE: ");
	LCD_STRING(status);
}


