/*
enetr number 6
 factor is 1 
 factor is 2 
 factor is 3 
 non factor is 4 
 non factor is 5 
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
            printf(" factor is %d \n",iCnt);
        }
        else
        {
            printf(" non factor is %d \n",iCnt);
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