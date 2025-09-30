#include<stdio.h>
int additon()
{
int i =1;
int isum = 0;
while(i<=5)
{
    isum = isum + i;
    i++;
    return isum;
}
   
}
int main()
{
   int iret = 0;
   iret = additon();
   printf("Addition is :%d\n",iret);
}