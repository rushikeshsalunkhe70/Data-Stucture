/*
Enter number of Element:
4
enter the element

enter the number 1:5

enter the number 2:6

enter the number 3:7

enter the number 4:8
maximum element is:8
minimum element is:5
*/
#include<stdio.h>

#include<stdlib.h>
void minimax(int arr[],int iSize)
{
    int iCnt = 0,imin = 0,imax = 0;
   
    if((arr == NULL)  || (iSize <= 0)) 
    {
        printf("invalid input\n");
        return;
    }
    imin = arr[0];
    for(iCnt = 0;iCnt < iSize;iCnt++)
   { 
    if(arr[iCnt] < imin)
    {
        imin = arr[iCnt];
       
    }
   }
   imax = arr[0];
    for(iCnt = 0;iCnt < iSize;iCnt++)
   { 
    if(arr[iCnt] > imax)
    {
        imax = arr[iCnt];
       
    }
   }
   printf("maximum element is:%d\n",imax);
   printf("minimum element is:%d\n",imin);
  
   
}
int main()
{
    int * iPtr = NULL;
    int iLength = 0;
    
    int iCnt = 0;
    
    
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
   
    minimax(iPtr,iLength);

    free(iPtr);


    return 0;
}
// O(2N) 