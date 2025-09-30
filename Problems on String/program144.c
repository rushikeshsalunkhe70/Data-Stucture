/*
enter your division:
a
your division is:a
*/

#include<stdio.h>

int main()
{
    char ch ='\0';
    printf("enter your division:\n");
    scanf("%c",&ch);
    printf("your division is:%c\n",ch);
   
    return 0;
}