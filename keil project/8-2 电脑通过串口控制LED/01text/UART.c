#include <STC89C5xRC.H>

/**
  * @brief 串口初始化，4800bps@11.0592MHz，串口初始化
  * @param 无
  * @retval 无
  */
  
/*串口相关寄存器
SCON：串行控制寄存器
SBUF：串行口数据缓存寄存器
PCON：电源控制寄存器
IE：串行口中断寄存器1
IPH：串行口中断寄存器2
IP：串行口中断寄存器3
SADEN：从机地址控制寄存器1
SADDR：从机地址控制寄存器2
*/
void UART_Init()

{
    SCON=0x50;          //串行控制寄存器B7=0，B6=1，B5=0，B4=1，B3=0，B2=0,B1=0
    PCON=0x80;          //电源控制寄存器,B7=1，B6=0，B5=0，B4=0，B3=0，B2=0,B1=0
    TMOD &= 0x0F;		//清空定时器1，不影响定时器2
	TMOD |= 0x20;		//设置定时器模式0010 0000，开启10模式8为自动重装定时器
    TL1 = 0xF4;			//设置定时初始值
	TH1 = 0xF4;			//设置定时重载值
    ET1 = 0;			//禁止定时器中断，位于IE
    TR1 = 1;			//定时器1开始计时 ，位于TCON的B6
    EA=1;               //CPU开放中断，位于IE
    ES=1;               //串口开放中断，位于IE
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

/*串口中断函数模板
void UART_Routine() interrupt 4
{
    if(RI==1)
    {
        
        RI=0;         
    }
}
*/
