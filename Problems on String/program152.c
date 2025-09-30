/*
entre your name:
rushikesh salunkhe
your name is : rushikesh salunkhe
*/
#include<stdio.h>

int main()
{
    char arr[50];
    printf("entre your name:\n");
    scanf("%[^'\n']s",arr);
    printf("your name is : %s\n",arr);

    
    return 0;
}