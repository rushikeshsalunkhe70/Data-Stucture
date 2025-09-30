/*
enter number 21
factor:1 
factor:3
factor:7
*/

#include<stdio.h>

void DisplayFactor(int iNo)
{
    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;           //updater
    }
    for(iCnt = 1;iCnt<iNo;iCnt++)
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
    printf("enter number ");
    scanf("%d",&iValue);
    DisplayFactor(iValue);
}