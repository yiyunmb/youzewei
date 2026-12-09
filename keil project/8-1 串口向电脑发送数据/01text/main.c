#include <STC89C5xRC.H>
#include "Delay.h"
#include "UART.h"

unsigned char Sec;

void main()
{
    UART_Init();//调用函数进行串口初始化
    while(1)
    {
        UART_SendByte(Sec);
        Sec++;
        Delay(1000);       
    }
}