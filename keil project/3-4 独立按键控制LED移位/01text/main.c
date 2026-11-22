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
    unsigned char LEDNum=0;
    unsigned int X1;
    unsigned int X2;
    P2=0xFE;
    while(1)
    {
        if(P32==0)
        {
            Delay(20);
            while(P32==0);
            Delay(20);
            LEDNum++;
            if(LEDNum>=8)
            {
                LEDNum=0;
            }
            P2=~(0x01<<LEDNum);
        }
        if(P30==0)
        {
            Delay(20);
            while(P30==0);
            Delay(20);
            if(LEDNum==0)
            {
                LEDNum=7;
            }
            else
            {
                LEDNum--;
            }
            
            if(LEDNum>=8)
            {
                LEDNum=0;
            }
            P2=~(0x01<<LEDNum);
        }
        if(P33==0)
        {
            Delay(20);
            while(P33==0);
            Delay(20);
            X1=1;
            while(X1)
            {
            LEDNum++;
            if(LEDNum>=8)
            {
                LEDNum=0;
            }
            P2=~(0x01<<LEDNum); 
            Delay(50);
            if(P33==0)
            {
            Delay(20);
            while(P33==0);
            Delay(20); 
            P2=~(0x01<<LEDNum); 
            X1=0;
            }
            }
        }
        if(P31==0)
        {
            Delay(20);
            while(P31==0);
            Delay(20);
            X2=1;
            while(X2)
            {
            if(LEDNum==0)
            {
                LEDNum=7;
            }
            else
            {
                LEDNum--;
            }
            
            if(LEDNum>=8)
            {
                LEDNum=0;
            }
            P2=~(0x01<<LEDNum);
            Delay(50);
            if(P31==0)
            {
            Delay(20);
            while(P31==0);
            Delay(20); 
            P2=~(0x01<<LEDNum); 
            X2=0;
            }
            }
        }

    }
}