#include <STC89C5xRC.H>

/**
  * @brief 定时器0初始化，1毫秒@11.0592MHz
  * @param 无
  * @retval 无
  */
  
void Timer0_Init(void)		//1毫秒@11.0592MHz
{
	AUXR &= 0x7F;			//定时器时钟12T模式
	TMOD &= 0xF0;			//设置定时器模式
	TMOD |= 0x01;			//设置定时器模式
	TL0 = 0x66;				//设置定时初始值
	TH0 = 0xFC;				//设置定时初始值
	TF0 = 0;				//清除TF0标志
	TR0 = 1;				//定时器0开始计时
    ET0=1;//中断设置 
    EA=1;
    PT0=0;
}

/*定时器中断函数模板
void Timer0_Routine() interrupt 1
{
    static unsigned int T0Count;//static为静态变量，函数结束不会销毁
	TL0 = 0x66;				//设置定时初始值
	TH0 = 0xFC;				//设置定时初始值
    T0Count++;
    if(T0Count>=1000)       //效果为每隔一秒运行一次，1000为1秒
    {
        T0Count=0;
        此处填写运行内容
    }
}
*/