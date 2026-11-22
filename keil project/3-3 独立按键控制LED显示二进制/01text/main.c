#include <STC89C5xRC.H>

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

void main()
{
    unsigned char LEDnum=0;
    while(1)
    {
        if(P31==0)
        {
            Delay(20);
            while(P31==0);
            Delay(20);
            LEDnum++;
            P2=~LEDnum;
            
        }
    
    }
}