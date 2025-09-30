/*
Enter a element:
4
12
5
4
7
elemnt of the array are
4
12
5
4
7
*/

#include<stdio.h>
void Display(int  ptr[],int iSize)
{   int iCnt = 0;
    printf("elemnt of the array are\n");
    for(iCnt = 0;iCnt  < iSize;iCnt++)
   {
    printf("%d\n",ptr[iCnt]);
   
   }
}
int main()
{
    int arr[5] ;
    int iCnt = 0;
    printf("Enter a element:\n");

    for(iCnt = 0;iCnt < 5;iCnt++)
    {
       scanf("%d",&arr[iCnt]);
    }
    
    Display(arr,5);




    return 0;
}