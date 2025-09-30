#include<stdio.h>
int factorial(int ino)
{
int  i =1;
 int  isum = 1;
while(i<=ino)
{
    isum = isum * i;
    i++;
    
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