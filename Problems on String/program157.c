/*
entre string:
HellOWorlD
number of capital  character are:4
*/
#include<stdio.h>
int countcaptial(char *str)
{
    int iCount = 0;

   while(* str != '\0')
   {
    if((*str >= 'A') && (*str <= 'Z'))
    {
    iCount++;
    }
    str++;
   }
   return iCount;


}

int main()
{
    char arr[50];
    int iRet = 0;
    printf("entre string:\n");
    scanf("%[^'\n']s",arr);
    
    iRet = countcaptial(arr);
    printf("number of capital  character are:%d\n",iRet);
    
    return 0;
}