/*
Enter string : 
rushikesh
Number of characters are : 9
*/
#include<stdio.h>
#include<string.h>

int main()
{
    char Arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    iRet = strlen(Arr);
    
    printf("Number of characters are : %d\n",iRet);

    return 0;
}