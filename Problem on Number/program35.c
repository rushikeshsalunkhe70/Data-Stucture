/*
enetr number 12
factor:1 
factor:2
factor:3
factor:4
factor:6
*/
#include<stdio.h>

void DisplayFactor(int iNo)
{
    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;           //updater
    }
    for(iCnt = 1;iCnt<=(iNo/2);iCnt++)
    {
        if((iNo % iCnt)==0)
        {
            printf("%d \n",iCnt);
        }
        
    }
}
int main()
{
    int iValue = 0;
    printf("enetr number ");
    scanf("%d",&iValue);
    DisplayFactor(iValue);
}