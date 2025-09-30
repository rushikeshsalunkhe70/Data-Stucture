#include<stdio.h>
int factorial()
{
static int i = 1;
 static int isum = 1;
if(i<=5)
{
    isum = isum * i;
    i++;
    factorial(); 
}
return isum;
   
}
int main()
{
   int iret = 0;
   iret = factorial();
   printf("factorial is :%d\n",iret);
}