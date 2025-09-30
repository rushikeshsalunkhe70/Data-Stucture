/*
enter the frequency 
5
Sumtion is 15 
*/
#include <stdio.h>

//iteration
int Calculate(int iNo)
{
    int iCnt  = 0,iSum=0;

    for(iCnt = 0; iCnt <= iNo; iCnt++)
    {
     iSum = iSum + iCnt;
    }
    return iSum;
    
}
int main()
{
    int iValue =0;
    int  iRet =0;
    printf("enter the frequency \n");
    scanf("%d",&iValue);
    
    iRet = Calculate(iValue);
    printf("Sumtion is %d \n",iRet);

 
 

    return 0;
}