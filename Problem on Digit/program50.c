/*
Enter anumber 
12365
 number of count are 17 
*/

#include<stdio.h>
int  SumDigit(int iNo)
{
    int iDigit = 0;
    int iSum = 0;
    
        
        while ((iNo != 0))
        {
            iDigit = iNo % 10;
            iSum = iSum+iDigit;
            iNo = iNo /10;
        }
       return iSum;
        
    
}

int main()
{
int iValue = 0 ;
int iRet = 0;

printf("Enter anumber \n");
scanf("%d",&iValue);

iRet = SumDigit(iValue);
printf(" number of count are %d ",iRet);

 return 0;
}