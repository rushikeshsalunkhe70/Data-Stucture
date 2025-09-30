/*
entre string:
hello world
number of character are:11
*/
#include<stdio.h>
int strlenX(char *str)
{
    int iCount = 0;

   while(* str != '\0')
   {
    
    iCount++;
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
    
    iRet = strlenX(arr);
    printf("number of character are:%d\n",iRet);
    
    return 0;
}