/*
entre string:
hello
h
e
l
l
o
*/
#include<stdio.h>
void display(char *str)
{
   while(* str != '\0')
   {
    printf("%c\n",*str);
    str++;
   }


}

int main()
{
    char arr[50];
    printf("entre string:\n");
    scanf("%[^'\n']s",arr);
    
    display(arr);
    
    return 0;
}