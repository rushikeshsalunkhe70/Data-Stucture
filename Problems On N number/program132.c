/*
Enter number of element:
4
enetr the element:
12
15
14
13
11 is not present
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool counteven(int arr[],int iSize)
{ int iCnt = 0;
    int iNo = 0;
    
    
   
    for(iCnt = 0;iCnt < iSize;iCnt++)
    if(arr[iCnt] == 11 )
    {
      break;
       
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
    int iLength = 0, iCnt =0;
    int * ptr = NULL;
    bool iRet = false;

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
    if(iRet == true)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is not present");
    }
    
    // use 

    // step 3: free the memory
    free(ptr);


return 0;
}