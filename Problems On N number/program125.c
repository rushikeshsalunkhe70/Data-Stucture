/*
Enter number of element:
4
enetr the element:
45
14
45
47
enter element are:
45
14
45
47

*/

#include<stdio.h>
#include<stdlib.h>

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
    printf("enetr the element:\n");
    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);   
    }
    printf("enter element are:\n");
     for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        printf("%d\n",ptr[iCnt]);   
    }
    
    // step 2 : use that memory
    // use 

    // step 3: free the memory
    free(ptr);


return 0;
}