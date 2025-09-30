/*
enter charcter:
D
D not small
*/
#include<stdio.h>
#include<stdbool.h>

bool checksmall(char ch)
{
    if((ch >= 'a') && (ch <= 'z'))
    {
        return true;
    }
    else
    {
        return false;
    }

    
}
int main()
{
    char cValue ='\0';
    bool bRet = false;
    printf("enter charcter:\n");
    scanf("%c",&cValue);

   bRet = checksmall(cValue);
   if(bRet == true)
   {
    printf("%c ic small\n",cValue);
   }
   else
   {
    printf("%c not small\n",cValue);
   }
    
    return 0;
}