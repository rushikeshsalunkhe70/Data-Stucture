/*
Enter anumber 
12
 number of count are 2
*/

#include<stdio.h>
int  CountDigit(int iNo)
{
    int iDigit = 0;
    int iCnt = 0;
    {
        
        while ((iNo != 0))
        {
            
            iNo = iNo /10;
            iCnt++;
            
        }
       
        
        
        return iCnt;
        
    }
}

int main()
{
int iValue = 0 ;
int iRet = 0;

printf("Enter anumber \n");
scanf("%d",&iValue);
iRet = CountDigit(iValue);

printf(" number of count are %d",iRet);

 return 0;
}