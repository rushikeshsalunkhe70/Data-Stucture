/*
Enter a element:
5
41
45
4
4
elemnt of the array are
5
41
45
4
4
*/
#include<stdio.h>
void Display(int * ptr,int iSize)
{
    printf("elemnt of the array are\n");
    printf("%d\n",ptr[0]);
   
    printf("%d\n",ptr[1]);
    
    printf("%d\n",ptr[2]);
   
    printf("%d\n",ptr[3]);
   
    printf("%d\n",ptr[4]);
   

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