/*
Enter number of element:
4
enetr the element:
12
14
15
7
summation of odd are22
*/

#include<stdio.h>
#include<stdlib.h>
int counteven(int arr[],int iSize)
{ int iCnt = 0;
    int iNo = 0;
    int isum = 0;
    
   
    for(iCnt = 0;iCnt < iSize;iCnt++)
    if(arr[iCnt] % 2 != 0)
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

    iRet =counteven(ptr,iLength);
    printf("summation of odd are%d\n",iRet);
    // use 

    // step 3: free the memory
    free(ptr);


return 0;
}