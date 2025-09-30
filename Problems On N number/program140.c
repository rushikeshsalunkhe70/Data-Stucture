/*
Enter number of Element:
4
enter the element

enter the number 1:45

enter the number 2:2

enter the number 3:14

enter the number 4:3
maximum element :
45
*/

#include<stdio.h>

#include<stdlib.h>
int maximum(int arr[],int iSize)
{
    int iCnt = 0,imax = 0;
   
    if((arr == NULL)  || (iSize <= 0)) 
    {
        printf("invalid input\n");
        return -1;
    }
    imax = arr[0];
    for(iCnt = 0;iCnt < iSize;iCnt++)
   { 
    if(arr[iCnt] > imax)
    {
        imax = arr[iCnt];
       
    }
   }
   return imax;
   
}
int main()
{
    int * iPtr = NULL;
    int iLength = 0;
    
    int iCnt = 0;
    int iRet = 0;
    
    printf("Enter number of Element:\n");
    scanf("%d",&iLength);

    iPtr = (int *)malloc(iLength * sizeof(int));
    if(NULL == iPtr)
    {
        printf("unable to allocate memory\n");
        return -1;
    }
    printf("enter the element\n");
    for(iCnt = 0;iCnt <iLength;iCnt++)
    { 
        printf("\nenter the number %d:",iCnt+1);
        scanf("%d",&iPtr[iCnt]);
    }
   
    iRet =  maximum(iPtr,iLength);
    printf("maximum element :\n%d",iRet);

    free(iPtr);


    return 0;
}