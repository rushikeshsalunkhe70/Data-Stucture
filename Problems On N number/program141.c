/*
Enter number of Element:
4
enter the element

enter the number 1:4

enter the number 2:5

enter the number 3:6

enter the number 4:8
minimum element :4
*/

#include<stdio.h>

#include<stdlib.h>
int minimu(int arr[],int iSize)
{
    int iCnt = 0,imin = 0;
   
    if((arr == NULL)  || (iSize <= 0)) 
    {
        printf("invalid input\n");
        return -1;
    }
    imin = arr[0];
    for(iCnt = 0;iCnt < iSize;iCnt++)
   { 
    if(arr[iCnt] < imin)
    {
        imin = arr[iCnt];
       
    }
   }
   return imin;
   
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
   
    iRet =  minimu(iPtr,iLength);
    printf("minimum element :%d",iRet);

    free(iPtr);


    return 0;
}