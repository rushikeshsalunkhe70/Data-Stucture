/*
entre your name:
rushikesh salunkhe
your name is rushikesh salunkhe
*/
#include<stdio.h>
void display(char *str)
{
    printf("your name is %s\n",str);

}

int main()
{
    char arr[50];
    printf("entre your name:\n");
    scanf("%[^'\n']s",arr);
    
    display(arr);
    
    return 0;
}