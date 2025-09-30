/*
Enter number of element:
4
enter the element:
54
14
47
45
enter element are:
54
14
47
45
*/

#include<stdio.h>
#include<stdlib.h>
void Display(int arr[],int iSize)
{ int iCnt = 0;
    printf("enter element are:\n");
    for(iCnt = 0;iCnt < iSize;iCnt++)
    {
        printf("%d\n",arr[iCnt]);
    }
}
int main()
{
    int iLength = 0, iCnt =0;
    int * ptr = NULL;

    printf("Enter number of element:\n");
    scanf("%d",&iLength);
    // step 1 :alloacte momory
    ptr = (int * )malloc(iLength * sizeof(int));
    if(ptr == NULL)
    {
        printf("unable to allocte memory");
        return -1;
    }
    printf("enter the element:\n");
    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);   
    }
    
    
    // step 2 : use that memory

    Display(ptr,iLength);
    // use 

    // step 3: free the memory
    free(ptr);


return 0;
}