/*
Enter a element:
4
5
2
1
4
summation is:16
*/

#include<stdio.h>
int Summation(int  ptr[],int iSize)
{   int iCnt = 0;
    int iSum = 0;
   
    for(iCnt = 0;iCnt  < iSize;iCnt++)
   {
   
    iSum = iSum + ptr[iCnt];
   
   }
   return iSum;
}
int main()
{
    int arr[5] ;
    int iCnt = 0;
    int iRet = 0;
    printf("Enter a element:\n");

    for(iCnt = 0;iCnt < 5;iCnt++)
    {
       scanf("%d",&arr[iCnt]);

    }
    
   iRet = Summation(arr,5);
   printf("summation is:%d",iRet);




    return 0;
}