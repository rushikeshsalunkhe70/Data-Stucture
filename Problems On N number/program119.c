/*
Enter a element:
4
54
74
12
45
elemnt of the array are
4
54
74
12
45
*/

#include<stdio.h>
void Display(int * ptr,int iSize)
{
    printf("elemnt of the array are\n");
    printf("%d\n",*ptr);
    ptr++;
    printf("%d\n",*ptr);
    ptr++;
    printf("%d\n",*ptr);
    ptr++;
    printf("%d\n",*ptr);
    ptr++;
    printf("%d\n",*ptr);
    ptr++;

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