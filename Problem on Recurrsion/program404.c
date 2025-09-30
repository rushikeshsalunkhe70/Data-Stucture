#include<stdio.h>
int factorial(int ino)
{

static int  isum = 1;
if(ino > 1)
{
    isum = isum * ino;
    ino--;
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