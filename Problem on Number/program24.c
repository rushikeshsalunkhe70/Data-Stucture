/*
Enter a Number 4
Summation is 10
*/
#include<stdio.h>

 int Summation( int iNo)
{
    int iCnt =0;
    int iSum = 0;
    for(iCnt= 1;iCnt <= iNo;iCnt++ )
    {
      iSum = iSum+iCnt;
    }
    return iSum;
 
}
int main()
{

    int iValue = 0;
    int iRet = 0;
     
    printf("Enter a Number ");
    scanf("%d",&iValue);
    iRet = Summation(iValue);
    printf("Summation is %d",iRet);

    
    return 0;
}