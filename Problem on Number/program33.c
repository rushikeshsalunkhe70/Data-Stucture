/*
enetr number 12
factor are: 1 
factor are: 2
factor are: 3
factor are: 4
factor are: 6
*/
#include<stdio.h>

void DisplayFactor(int iNo)
{
    int iCnt = 0;
    for(iCnt = 1;iCnt<iNo;iCnt++)
    {
        if((iNo % iCnt)==0)
        {
            printf("factor are: %d \n",iCnt);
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