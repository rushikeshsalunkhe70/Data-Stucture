/*
Enter a String:rushi
enter the character:r
*/
#include<stdio.h>
int main()
{
    char arr[50] = {'\0'};
    char cValue = '\0';
    printf("Enter a String:");
    scanf("%[^'\n']s",arr);
    //problem solved
    printf("enter the character:");
    scanf(" %c",&cValue);  // space before %c


    return 0;
}