////////////////////////////////////////////////////////////////////
// File Name: program2.c
// Description:Use to calculate percenatge
// Author: Rushikesh Gajanan Salunkhe
// Date : 28/04/2025
// output:Enter your total marks:
//  500
//  Enter your obtained marks:
//  345
//  percentage is:69.00%
////////////////////////////////////////////////////////////////////

#include<stdio.h>
int main()
{
   int total = 0;
   int obtain = 0;
   float Percentage = 0.0f;

   printf("Enter your total marks:\n");
   scanf("%d",&total);
   
   printf("Enter your obtained marks:\n");
   scanf("%d",&obtain);

   Percentage = ((float)obtain / (float)total) * 100;
   printf("percentage is:%.2f%% \n",Percentage);


    return 0;
}