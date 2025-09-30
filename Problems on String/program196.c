/*
Enter string:
rus
sur
*/
#include<stdio.h>
void ReverseDisplay(char *str)
{
    int icount = 0;
    int iCnt =0;
    while(*str != '\0')
    {
        
        icount++;
        str++;
    }
    str--;
    for(iCnt = icount;iCnt > 0;iCnt--,str--)
    {
        printf("%c",*str);
    }
    printf("\n");
}
int main()
{
    char arr[50]={'\0'};
    printf("Enter string:\n");
    scanf("%[^'\n]s",arr);

    ReverseDisplay(arr);
    return 0;
}