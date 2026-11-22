#include <STC89C5xRC.H>
#include "Delay.h"
#include "LCD1602.h"
#include "MatrixKey.h"

unsigned char KeyNum;
unsigned int PassWord123=0;
unsigned int PassWord456=0;
unsigned int a=0;

void main()
{
    LCD_Init();
    LCD_ShowString(1,1,"Password");
    while(1)
    {
        KeyNum = MatrixKey();
        if(KeyNum)
        {
            LCD_Init();
            LCD_ShowString(1,1,"Password");
            if(KeyNum<=10)//输入数字
            {
                if(PassWord123<100)
                {                                          
                    PassWord123*=10;
                    PassWord123+=PassWord456/100;      
                }
                if(PassWord456<100)
                {
                    PassWord456*=10;
                    PassWord456+=KeyNum%10;
                }
                else if(PassWord456>=100)
                {
                    if(a<6)
                    {
                        PassWord456%=100;
                        PassWord456*=10;
                        PassWord456+=KeyNum%10;
                    }
                }
                a++;
            }
            LCD_ShowNum(2,1,PassWord123,3);
            LCD_ShowNum(2,4,PassWord456,3);
            if(KeyNum==11)//确认键
            {
                if(PassWord123==114 && PassWord456==514)
                {
                    LCD_ShowString(1,14,"OK");
                    PassWord123=0;
                    PassWord456=0;
                    a=0;
                    LCD_ShowNum(2,1,PassWord123,3);
                    LCD_ShowNum(2,4,PassWord456,3);
                }
                else
                {
                    LCD_ShowString(1,14,"ERR");
                    PassWord123=0;
                    PassWord456=0;
                    a=0;
                    LCD_ShowNum(2,1,PassWord123,3);
                    LCD_ShowNum(2,4,PassWord456,3);
                }
            }
            if(KeyNum==12)
            {
                PassWord123=0;
                PassWord456=0;
                LCD_ShowNum(2,1,PassWord123,3);
                LCD_ShowNum(2,4,PassWord456,3);
                
            }
        }
    }
}