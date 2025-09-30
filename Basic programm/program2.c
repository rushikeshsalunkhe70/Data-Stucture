////////////////////////////////////////////////////////////////////
// File Name: program2.c
// Description:Use to calculate percenatge
// Author: Rushikesh Gajanan Salunkhe
// Date : 28/04/2025
// output:percentage is:0.000000
////////////////////////////////////////////////////////////////////

#include<stdio.h>
int main()
{
   int total = 400;
   int obtain = 320;
   float Percentage = 0.0f;
   Percentage = (obtain / total) * 100;
   printf("percentage is:%f \n",Percentage);


    return 0;
}