/*
enter charcter:
D
D ic capital

enter charcter:
s
s not capital
*/
#include<stdio.h>
#include<stdbool.h>

bool checkcapital(char ch)
{
    if((ch >= 'A') && (ch <= 'Z'))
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

   bRet = checkcapital(cValue);
   if(bRet == true)
   {
    printf("%c ic capital\n",cValue);
   }
   else
   {
    printf("%c not capital\n",cValue);
   }
    
    return 0;
}