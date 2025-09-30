#include<stdio.h>
int additon()
{
static int i = 1;
 static int isum = 0;
if(i<=5)
{
    isum = isum + i;
    i++;
   additon(); 
}
return isum;
   
}
int main()
{
   int iret = 0;
   iret = additon();
   printf("Addition is :%d\n",iret);
}