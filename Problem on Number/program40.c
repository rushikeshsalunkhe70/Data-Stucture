/*
enter number 12
number is not prime
*/
#include<stdbool.h>
#include<stdio.h>

bool CheckPrime(int iNo)
{
    int iCnt = 0;
    bool bFlag = true;

    if(iNo < 0)
    {
        iNo = -iNo;           //updater
    }
    for(iCnt = 2;iCnt<iNo/2;iCnt++)
    {
        if((iNo % iCnt ==0) )
        {
            bFlag = false;
            break;
        }

       return bFlag;
           
       
    }
}
int main()
{
    int iValue = 0;
    bool iRet = false;
    printf("enter number ");
    scanf("%d",&iValue);
    iRet = CheckPrime(iValue);
    if(iRet==true)
    {
        printf("number is prime");
    }
    else
    {
        printf("number is not prime");
    }
    return 0;
}