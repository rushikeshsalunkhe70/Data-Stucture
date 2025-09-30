/*
Enter a String:Ryssrr
enter the character:r
r occur 2
*/
#include<stdio.h> // case senstive
int charfrequency(char *str,char ch)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if((*str == ch) || (*str == +32))
        {
            iCount++;
        }
        str++;
    }
    return iCount;
}
int main()
{
    char arr[50] = {'\0'};
    char cValue = '\0';
    int iRet = 0;
    printf("Enter a String:");
    scanf("%[^'\n']s",arr);
    //problem solved
    printf("enter the character:");
    scanf(" %c",&cValue);  
    iRet = charfrequency(arr,cValue);
    printf("%c occur %d",cValue,iRet);


    return 0;
}