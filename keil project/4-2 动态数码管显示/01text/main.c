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
    Delay(1);
    P0 = 0x00;
}
 
void main()
{
    while(1)
    {
        Nixie(1,1);
        Nixie(2,2);
        Nixie(3,3);
    }

}