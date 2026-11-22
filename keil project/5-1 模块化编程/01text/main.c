#include <STC89C5xRC.H>
#include "Delay.h"
#include "Nixie.h"

void main()
{
    while(1)
    {
        Nixie(1,1);
        Nixie(2,1);
        Nixie(3,4);
        Nixie(4,5);
        Nixie(5,1);
        Nixie(6,4);
    }
}