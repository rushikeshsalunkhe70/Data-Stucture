/*
Enter a element:
4
12
14
15
17
element from the array are
4
12
14
15
17
*/

#include<stdio.h>
int main()
{
    int arr[5] ;
    printf("Enter a element:\n");
    scanf("%d",&arr[0]);
    scanf("%d",&arr[1]);
    scanf("%d",&arr[2]);
    scanf("%d",&arr[3]);
    scanf("%d",&arr[4]);
    int iCnt = 0;
    printf("element from the array are\n");
    for(iCnt = 0;iCnt < 5;iCnt++)
    {
        printf("%d\n",arr[iCnt]);
    }




    return 0;
}