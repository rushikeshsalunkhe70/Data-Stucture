/*
enter charcter:
a
Ascii value of a is 97:
*/

#include<stdio.h>

int main()
{
    char ch ='\0';
    printf("enter charcter:\n");
    scanf("%c",&ch);
    printf("Ascii value of %c is %d:\n",ch,ch);
    
    return 0;
}