#include <STC89C5xRC.H>
#include "Delay.h"

sbit RCK=P3^5;//原来为RCLK，与库内重定义，因此改用RCK
sbit SCK=P3^6;//SRCLK
sbit SER=P3^4;//SER

#define MATRIX_LED_PORT     P0

/**
  * @brief 74HC595写入一个字节
  * @param 要写入的字节
  * @retval 无
  */
void _74HC595_WriteByte(unsigned char Byte)
{
    unsigned char i;//keil5不能直接在for循环内定义变量
    for(i=0;i<8;i++)
    {
        SER=Byte&(0x80>>i);//将Byte第i位值赋予SER
        SCK=1;//使74HC595寄存器向下移1位
        SCK=0;//停止移位        
    }
    RCK=1;
    RCK=0;
}

/**
  * @brief LED点阵屏显示一列数据
  * @param Column 要选择的列，范围：0~7，0在最左边
  * @param Data 选择列现实的数据，高位在上，1为亮，0为灭，单行显示内容比如0xCF->11001111 
  * @retval 无
  */
void MatrixLED_ShowColumn(unsigned char Column,Data)
{
    _74HC595_WriteByte(Data);
    MATRIX_LED_PORT=~(0x80>>(Column));
    Delay(1);
    MATRIX_LED_PORT=0xFF;
}

/**
  * @brief 点阵屏初始化
  * @param 无
  * @retval 无
  */
void MatrixLED_Init()
{
    SCK=0;
    RCK=0;
}