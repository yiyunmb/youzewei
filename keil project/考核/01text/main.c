#include <STC89C5xRC.H>
#include "Delay.h"
#include "Nixie.h"
#include "MatrixKey.h"

unsigned char KeyNum;
unsigned int corret1=1;
unsigned int corret2=0;
unsigned char a=1;
unsigned int Number1=10;
unsigned int Number2=10;
unsigned int Number3=10;
unsigned int Number4=10;


void main()
{
    
    while(1)
    {
        Nixie(5,Number1);
        Nixie(6,Number2);
        Nixie(7,Number3);
        Nixie(8,Number4);
        KeyNum = MatrixKey();
        if(KeyNum)
        {
            if(KeyNum <= 10 || KeyNum==20)
            {
               if(KeyNum==20)
               {
                    KeyNum=0;
               }
                if(a==1)
               {
                   Number1=KeyNum;
                   a=2;
               }
               else if(a==2)
               {
                   Number2=KeyNum;
                   a=3;
               }
               else if(a==3)
               {
                   Number3=KeyNum;
                   a=4;
               }
               else if(a==4)
               {
                   Number4=KeyNum;
                   a=5;
               }
                else{}
            }
            if(KeyNum == 11)
            {
                if(Number1==2 && Number2==5 && Number3==8 && Number4==0)
                {
                    corret1=0;
                    corret2=1;
                    Number1=12;
                    Number2=13;
                    Number3=14;
                    Number4=14;                    
                }
                else
                {
                    Number1=11;
                    Number2=11;
                    Number3=11;
                    Number4=11;                    
                }
            }
                
            if(KeyNum == 12)
            {
                Number1=10;
                Number2=10;
                Number3=10;
                Number4=10;
                a=1;
            }                
            
        }            
        P20=corret1;
        P21=corret2;
    }
}