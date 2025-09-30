////////////////////////////////////////////////////////////////////
// File Name: program2.c
// Description:Use to calculate percenatge
// Author: Rushikesh Gajanan Salunkhe
// Date : 28/04/2025
// output:percentage is:80.75%
////////////////////////////////////////////////////////////////////

#include<stdio.h>
int main()
{
   int total = 400;
   int obtain = 323;
   float Percentage = 0.0f;
   Percentage = ((float)obtain / (float)total) * 100;
   printf("percentage is:%.2f%% \n",Percentage);


    return 0;
}