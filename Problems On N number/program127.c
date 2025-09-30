/*
Enter number of element:
4
enetr the element:
45
47
12
13
enter element are
summation are117
*/

#include<stdio.h>
#include<stdlib.h>
int summation(int arr[],int iSize)
{ int iCnt = 0;
    int isum =0;
    printf("enter element are\n");
    for(iCnt = 0;iCnt < iSize;iCnt++)
    {
        isum = isum + arr[iCnt];
    }
    return isum;
}
int main()
{
    int iLength = 0, iCnt =0;
    int * ptr = NULL;
    int iRet = 0;

    printf("Enter number of element:\n");
    scanf("%d",&iLength);
    // step 1 :alloacte momory
    ptr = (int * )malloc(iLength * sizeof(int));
    if(ptr == NULL)
    {
        printf("unable to allocte memory");
        return -1;
    }
    printf("enetr the element:\n");
    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);   
    }
    
    
    // step 2 : use that memory

    iRet =summation(ptr,iLength);
    printf("summation are%d\n",iRet);
    // use 

    // step 3: free the memory
    free(ptr);


return 0;
}