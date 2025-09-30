/*
Enter number of element:
4
*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iLength = 0;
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
    // step 2 : use that memory
    // use 

    // step 3: free the memory
    free(ptr);


return 0;
}