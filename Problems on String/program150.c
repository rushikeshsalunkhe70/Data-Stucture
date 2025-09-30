/*
enter charcter:
8
8 is digit
*/
#include<stdio.h>
#include<stdbool.h>

bool checkdigit(char ch)
{
    if((ch >= '0') && (ch <= '9'))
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

   bRet = checkdigit(cValue);
   if(bRet == true)
   {
    printf("%c is digit\n",cValue);
   }
   else
   {
    printf("%c not digit\n",cValue);
   }
    
    return 0;
}