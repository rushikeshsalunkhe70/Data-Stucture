/*
Enter a Number 5
Factoraial is 120
*/

#include<stdio.h>
#define ERR_INVALID -1
 int Factorial( unsigned  int  iNo)
{
    int i = 0;
    int iSum =1;
    if(iNo < 0)
    {
        return ERR_INVALID;
        
    }

    for(i= 1;i <= iNo;i++ )
    {
      iSum = iSum*i;
    }
    return iSum;
 
}
int main()
{

    unsigned int  iValue = 0;
    int iRet = 0;
     
    printf("Enter a Number ");
    scanf("%u",&iValue);
    iRet = Factorial(iValue);
    if(iRet == ERR_INVALID)
    {
        printf("Inavalid input");
    }
    else{
    printf("Factoraial is %d",iRet);

    }

    
    return 0;
}