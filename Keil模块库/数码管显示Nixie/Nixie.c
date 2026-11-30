//数码管模块化
#include <STC89C5xRC.H>
#include "Delay.h" //需要Delay模块

/**
  * @brief 定义数码管的数字显示，通过NixieTable[x]来使数码管显示对应数字
  * @param 无
  * @retval 无
  */

unsigned char NixieTable[] = {0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F};
//定义数码管显示的数字，对应0-9
void Nixie(unsigned char Location,Number) //格式Nixie(显示位置,显示数字)
{
    switch(Location)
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
    P0 = NixieTable[Number];
    Delay(1);
    P0 = 0x00;
}

/*其余的一些常用字母表示
A=0x77
b=0x7C
C=0x39
d=0x5E
E=0x79
F=0x71
G=0x3D
H=0x76
I=0x30
J=0x1E
L=0x38
n=0x54
o=0x5C，O=0x3F与0相同
P=0x73
q=x67
r=0x50
S=0x6D与5相同
t=0x78
U=0x3E
y=0x6E
-=0x40
.=0x80
_=0x08
*/
