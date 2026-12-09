//计时器(ms)
#include <INTRINS.H>

/**
  * @brief 通过外部使得单片机停止以达到计时器的效果，使用方法为Delay(延迟时间/ms)
  * @param 无
  * @retval 无
  */

void Delay(unsigned int xms)	//@11.0592MHz
{
	unsigned char data i, j;

	while(xms)
	{
	_nop_();
	i = 2;
	j = 199;
	do
	{
		while (--j);
	} while (--i);
	xms--;
	}
}
