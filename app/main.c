#include<uart.h>

void main()
{
	config_uart();
	set_uart_char('A');
	set_uart_string("I am Navyasri");
	while(1)
	{
	//set_uart_string("I am FRom Inida");	
	}
}