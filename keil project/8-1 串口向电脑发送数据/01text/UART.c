#include <STC89C5xRC.H>

/**
  * @brief 串口初始化，4800bps@11.0592MHz，串口初始化
  * @param 无
  * @retval 无
  */
  
//串口相关寄存器SCON,SBUF,PCON,IE,IPH,IP,SADEN,SADDR
void UART_Init()

{
    SCON=0x40;          //串行控制寄存器B7=0，B6=1，B5=0，B4=0，B3=0，B2=0,B1=0
    PCON=0x80;          //电源控制寄存器
    TMOD &= 0x0F;		//设置定时器模式
	TMOD |= 0x20;		//设置定时器模式
    TL1 = 0xF4;			//设置定时初始值
	TH1 = 0xF4;			//设置定时重载值
    ET1 = 0;			//禁止定时器中断
    TR1 = 1;			//定时器1开始计时 
}

/**
  * @brief 串口发送一个字节数据
  * @param Byte 要发送的一个字节数据
  * @retval 无
  */

void UART_SendByte(unsigned char Byte)
{
    SBUF=Byte;//给寄存器赋值，直接写入缓存
    while(TI==0);//TI是发送控制器，直到TI为1，否则等待SBUF赋值
    TI=0;//用于手动软件复位，TI不会主动为0
}

