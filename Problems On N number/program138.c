/*

Enter number of Element:
4
enter the element

enter the number 1:4

enter the number 2:5

enter the number 3:6

enter the number 4:1

enter the value that you want to search
4
4 is apper 1 times in array
*/

#include<stdio.h>

#include<stdlib.h>
int frequency(int arr[],int iSize,int iNo)
{
    int iCnt = 0,icount = 0;
   
    if((arr == NULL)  || (iSize <= 0)) 
    {
        return -1;
    }
    for(iCnt = 0;iCnt < iSize;iCnt++)
   { 
    if(arr[iCnt] == iNo)
    {
        icount++;
       
    }
   }
   return icount;
   
}
int main()
{
    int * iPtr = NULL;
    int iLength = 0;
    int iValue = 0;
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
    printf("\nenter the value that you want to search\n");
    scanf("%d",&iValue);
    iRet =  frequency(iPtr,iLength,iValue);
    if(iRet == -1)
    {
        printf("%d is issue in input\n",iValue);
    }
    else
    {
        printf("%d is apper %d times in array\n",iValue,iRet);
    }

    free(iPtr);


    return 0;
}