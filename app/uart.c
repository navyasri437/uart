#include<reg51.h>
#include<set_clr.h>


void config_uart(void)
{
	TMOD = 0x20; //Timer1 mode 2 --> autoreload mode to calculate baud rate
	TH1 = 0xFD;// for 9600 Baud RAte
	SCON = 0x50;// serial mode 1 : 1 startbit+8 Databit+ 1 Stopbit
	TR1 = 1;
}

void set_uart_char(unsigned char Data)
{
	SBUF = Data;
	while(TI == 0);// Wait for transmission
	TI = 0;// Ready for next characterdata
}

void set_uart_string(unsigned char *ptr) 
{
	while(*ptr != '\0')
	{
		set_uart_char(*ptr);
		ptr++;
	
	}
}