#include <STC89C5xRC.H>
#include "LCD1602.h"

void main()
{
    LCD_Init();
    LCD_ShowChar(1,1,'A');
    LCD_ShowString(1,3,"Hello World");
    LCD_ShowNum(2,2,114,3);
    LCD_ShowNum(2,5,514,3);
    LCD_ShowSignedNum(2,9,-20,2);
    while(1)
    {
        
    }
}