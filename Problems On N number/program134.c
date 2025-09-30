/*
Enter number of Element:
3
enter the element

 enter the number 1:54

 enter the number 2:12

 enter the number 3:124

 enter the value that you want to search
12
12 present in array
*/

#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
bool search(int arr[],int iSize,int iNo)
{
    int iCnt = 0;
    if((arr == NULL)  || (iSize <= 0)) 
    {
        return false;
    }
    for(iCnt = 0;iCnt< iSize;iCnt++)
   { if(arr[iCnt] == iNo)
    {
        break;
    }
   }
   if(iCnt == iSize)
   {
    return false;
   }
   else
   {
    return true;
   }

}
int main()
{
    int * iPtr = NULL;
    int iLength = 0;
    int iValue = 0;
    int iCnt = 0;
    bool bRet = false;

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
        printf("\n enter the number %d:",iCnt+1);
        scanf("%d",&iPtr[iCnt]);
    }
    printf("\n enter the value that you want to search\n");
    scanf("%d",&iValue);

    bRet = search(iPtr,iLength,iValue);
    if(bRet == true)
    {
        printf("%d present in array",iValue);
    }
    else{
        printf("%d is not present in array",iValue);
    }

    free(iPtr);


    return 0;
}