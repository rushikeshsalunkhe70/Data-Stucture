/*
Enter a String:Rushi
enter the character:
*/
#include<stdio.h>
int main()
{
    char arr[50] = {'\0'};
    char cValue = '\0';
    printf("Enter a String:");
    scanf("%[^'\n']s",arr);
    printf("enter the character:");
    scanf("%c",&cValue);


    return 0;
}