// input = deRm2df r
//char =R
//output=2 correct
/*
Enter a String:Demo@23@re
enter the character:@
@ occur 2 wrong
*/

#include<stdio.h> // case insenstive
int charfrequency(char * str,char ch)
{
    int iCount = 0;
    while(* str != '\0')
    {
        if(ch >='A' && ch <= 'Z') // capital
        {
            if((*str== ch) || (*str == ch +32))
            {
                iCount++;
            }
        }
         else if(ch >='a' && ch <= 'z')  // small
            {
                 if((*str == ch) || (*str == ch - 32))
            {
                iCount++;
            }

            }
            else            // other special symbol or digit
            {
                if(*str == ch || *str == ch +0)  // new part
                {
                    iCount++;
                }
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