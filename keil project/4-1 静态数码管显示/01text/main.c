#include <STC89C5xRC.H>

unsigned char NixieTable[] = {0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F};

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

void Nixie(unsigned char X, Y) 
{
    switch(X)
    {
        case 1:P24 = 1;P23 = 1;P22 = 1;break;
        case 2:P24 = 1;P23 = 1;P22 = 0;break;
        case 3:P24 = 1;P23 = 0;P22 = 1;break;
        case 4:P24 = 1;P23 = 0;P22 = 0;break;
        case 5:P24 = 0;P23 = 1;P22 = 1;break;
        case 6:P24 = 0;P23 = 1;P22 = 0;break;
        case 7:P24 = 0;P23 = 0;P22 = 1;break;
        case 8:P24 = 0;P23 = 0;P22 = 0;break;
    }
    P0 = NixieTable[Y];
}

void main()
{
    int x = 1;
    int y = 0;
    
    while(1)
    {
        Nixie(x,y);
        if(P32 == 0)
        {
            Delay(20);
            while(P32 == 0);
            Delay(20);
            y++;
            if(y > 9)
            {
                y = 0;
            }
        }               //1101
        if(P30 == 0)
        {
            Delay(20);
            while(P30 == 0);
            Delay(20);
            y--;
            if(y < 0)
            {
                y = 9;
            }
        }               //0111
        if(P31 == 0)
        {
            Delay(20);
            while(P31 == 0);
            Delay(20);
            x--;
            if(x < 0)
            {
                y = 8;
            }
        }               //0111
        if(P33 == 0)
        {
            Delay(20);
            while(P33 == 0);
            Delay(20);
            x++;
            if(x > 8)
            {
                y = 1;
            }
        }               //1110
    }   
}