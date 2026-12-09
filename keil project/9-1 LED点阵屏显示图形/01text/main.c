#include <STC89C5xRC.H>
#include "Delay.h"
#include "MatrixLED.h"

void main()
{
    MatrixLED_Init();
    while(1)
    {
        MatrixLED_ShowColumn(0,0xFF);
        MatrixLED_ShowColumn(1,0xFF);
        MatrixLED_ShowColumn(2,0xFF);
        MatrixLED_ShowColumn(3,0xFF);
        MatrixLED_ShowColumn(4,0xFF);
        MatrixLED_ShowColumn(5,0xFF);
        MatrixLED_ShowColumn(6,0xFF);
        MatrixLED_ShowColumn(7,0xFF);
    }
}