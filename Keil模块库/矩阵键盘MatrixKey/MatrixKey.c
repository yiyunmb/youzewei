#include <STC89C5xRC.H>
#include "Delay.h"

/**
  * @brief 通过点击矩阵键盘对应按钮进行输出，若没有按按键则返回0
  * @param 无
  * @retval 1~16 表示被按下的键号；0 表示本次没有按键
  */

unsigned char MatrixKey()
{
    unsigned char KeyNumber=0;//若要使按键输出0，应该修改无按键时的返回值
    
    P1=0xFF;
    P13=0;
    if(P17==0) {Delay(20);while(P17==0);Delay(20);KeyNumber=1;}
    if(P16==0) {Delay(20);while(P16==0);Delay(20);KeyNumber=5;}
    if(P15==0) {Delay(20);while(P15==0);Delay(20);KeyNumber=9;}
    if(P14==0) {Delay(20);while(P14==0);Delay(20);KeyNumber=13;}
    
    P1=0xFF;
    P12=0;
    if(P17==0) {Delay(20);while(P17==0);Delay(20);KeyNumber=2;}
    if(P16==0) {Delay(20);while(P16==0);Delay(20);KeyNumber=6;}
    if(P15==0) {Delay(20);while(P15==0);Delay(20);KeyNumber=10;}
    if(P14==0) {Delay(20);while(P14==0);Delay(20);KeyNumber=14;}
    
    P1=0xFF;
    P11=0;
    if(P17==0) {Delay(20);while(P17==0);Delay(20);KeyNumber=3;}
    if(P16==0) {Delay(20);while(P16==0);Delay(20);KeyNumber=7;}
    if(P15==0) {Delay(20);while(P15==0);Delay(20);KeyNumber=11;}
    if(P14==0) {Delay(20);while(P14==0);Delay(20);KeyNumber=15;}
    
    P1=0xFF;
    P10=0;
    if(P17==0) {Delay(20);while(P17==0);Delay(20);KeyNumber=4;}
    if(P16==0) {Delay(20);while(P16==0);Delay(20);KeyNumber=8;}
    if(P15==0) {Delay(20);while(P15==0);Delay(20);KeyNumber=12;}
    if(P14==0) {Delay(20);while(P14==0);Delay(20);KeyNumber=16;}
    
    return KeyNumber;
}