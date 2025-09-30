/*
enter number 13
number is not perfect
*/

#include<stdbool.h>
#include<stdio.h>

bool Perfect(int iNo)
{
    int iCnt = 0;
    int iSum= 0;

    if(iNo < 0)
    {
        iNo = -iNo;           //updater
    }
    for(iCnt = 1;iCnt<=iNo/2;iCnt++)
    {
        if((iNo % iCnt ==0)  )
        {
            iSum = iSum+iCnt;
        }
    }


        if(iSum == iNo)
        {
          return true;
        }
        else
        {
            return false;
        }
    
           
       
    
}
int main()
{
    int iValue = 0;
    bool iRet = false;
    printf("enter number ");
    scanf("%d",&iValue);
    iRet = Perfect(iValue);
    if(iRet==true)
    {
        printf("number is perfect");
    }
    else
    {
        printf("number is not perfect");
    }
    return 0;
}