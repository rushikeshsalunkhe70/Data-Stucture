/*
enetr number 12
 factor is 2 
 factor is 4
 factor is 6
*/
#include<stdio.h>

void DisplayEvenFactor(int iNo)
{
    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;           //updater
    }
    for(iCnt = 2;iCnt<=(iNo/2);iCnt++)
    {
        if((iNo % iCnt == 0) && (iCnt % 2 == 0))
        {
            printf(" factor is %d \n",iCnt);
        }
        
       
    }
}
int main()
{
    int iValue = 0;
    printf("enetr number ");
    scanf("%d",&iValue);
    DisplayEvenFactor(iValue);
    return 0;
}