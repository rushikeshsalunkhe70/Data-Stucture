/*
Enter a element:
4
14
47
45
14
element from the array are
4
14
47
45
14
*/

#include<stdio.h>
int main()
{
    int arr[5] ;
    int iCnt = 0;
    printf("Enter a element:\n");

    for(iCnt = 0;iCnt < 5;iCnt++)
    {
       scanf("%d",&arr[iCnt]);
    }
    
    printf("element from the array are\n");
    for(iCnt = 0;iCnt < 5;iCnt++)
    {
        printf("%d\n",arr[iCnt]);
    }




    return 0;
}