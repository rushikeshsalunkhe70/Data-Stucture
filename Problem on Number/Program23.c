/*
Enter a Number 4
4 is not divisible by 5
*/

#include<stdio.h>
#include<stdbool.h> 

bool ChekDivisible(int iNo)
{
 if((iNo % 3) == 0 && (iNo % 5) ==0)
 {
    return true;
 }
 else{
    return false;
 }
}
int main()
{

    int iValue = 0;
     bool bRet = false;
    printf("Enter a Number ");
    scanf("%d",&iValue);
    bRet = ChekDivisible(iValue);
   
    if( bRet == true)
    {
        printf("%d is divisible by  5",iValue);
    }
    else
    {
        printf("%d is not divisible by 5",iValue);
    }
    return 0;
}