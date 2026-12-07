#define LCD_D 0xf<<14 //d4 - d7(p0.14 -p0.17)
#define RS 1<<12
#define E 1<<13

void LCD_INIT(void);
void LCD_COMMAND(unsigned char);
void LCD_DATA(unsigned char);
void delay_second(unsigned int second);
void delay_millisecond(unsigned int ms);

void LCD_INIT(void)
{
PINSEL0=0;
IODIR0|=LCD_D|RS|E;
LCD_COMMAND(0x01);
LCD_COMMAND(0x02);
LCD_COMMAND(0x0c);
LCD_COMMAND(0x28);
}
void LCD_COMMAND(unsigned char cmd)
{
IOCLR0=LCD_D;
IOSET0=(cmd&0xf0)<<10;
IOCLR0=RS;
IOSET0=E;
delay_millisecond(2);
IOCLR0=E;

IOCLR0=LCD_D;
IOSET0=(cmd&0x0f)<<14;
IOCLR0=RS;
IOSET0=E;
delay_millisecond(2);
IOCLR0=E;
}
void LCD_DATA(unsigned char d)
{
IOCLR0=LCD_D;
IOSET0=(d&0xf0)<<10;
IOSET0=RS;
IOSET0=E;
delay_millisecond(2);
IOCLR0=E;

IOCLR0=LCD_D;
IOSET0=(d&0x0f)<<14;
IOSET0=RS;
IOSET0=E;
delay_millisecond(2);
IOCLR0=E;
}
void delay_second(unsigned int second)
{
T0PR=15000000-1;
T0TCR=0x01;
while(T0TC<second);
T0TCR=0x03;
T0TCR=0x00;
}
void delay_millisecond(unsigned int ms)
{
T0PR=15000-1;
T0TCR=0x01;
while(T0TC<ms);
T0TCR=0x03;
T0TCR=0x00;
}


