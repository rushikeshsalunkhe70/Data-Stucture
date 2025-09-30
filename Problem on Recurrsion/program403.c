#include<stdio.h>
int factorial(int ino)
{
static int  i =1;
static int  isum = 1;
if(i<=ino)
{
    isum = isum * i;
    i++;
    factorial(ino);
}
return isum;
   
}
int main()
{
   int iret = 0;
   int ivalue= 6;
   iret = factorial(ivalue);
   printf("factorial is :%d\n",iret);
}