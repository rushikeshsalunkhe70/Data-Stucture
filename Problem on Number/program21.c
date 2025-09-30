/*
Enter a Number 7
7 is odd number
*/
#include<stdio.h>
#include<stdbool.h>


bool ChkEven(int iNo)
{
    return(iNo % 2 == 0);
}

int main()
{
    int iValue = 0;
     bool bRet = false;
    printf("Enter a Number ");
    scanf("%d",&iValue);
    bRet = ChkEven(iValue);
   
    if( bRet == true)
    {
        printf("%d is even number",iValue);
    }
    else
    {
        printf("%d is odd number",iValue);
    }
    return 0;
}