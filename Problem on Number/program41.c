/*
Enter a number 12
number is not perfect
*/

#include<stdio.h>
#include<stdbool.h>

bool  perfect(int iNo)
{
    int iCnt = 0;
    int iSum = 0;
    if(iNo<0)
    {
        iNo = -iNo;
    }
    for(iCnt = 1;iCnt <=iNo/2;iCnt++)
    {
        if(iNo % iCnt == 0)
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
    bool bRet = false;
    printf("Enter a number ");
    scanf("%d",&iValue);
    bRet = perfect(iValue);
    if(bRet == true)
    {
        printf("number is perfect");
    }
    else
{
    printf("number is not perfect");
}
    return 0;
}