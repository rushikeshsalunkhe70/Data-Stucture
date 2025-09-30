////////////////////////////////////////////////////////////////////
// File Name: program2.c
// Description:Use to calculate percenatge
// Author: Rushikesh Gajanan Salunkhe
// Date : 28/04/2025
//  output:Enter your total marks:
//  500
//  Enter your obtained marks:
//  345
//  percentage is:69.00%
////////////////////////////////////////////////////////////////////

#include<stdio.h>
 float CalculatePercentage(int iTotaMarks,int iObtainedMarks)
{
  float fPercentagevalue = 0.0f;
  fPercentagevalue = ((float)iObtainedMarks / (float)iTotaMarks) * 100;
  return fPercentagevalue;


}
int main()
{
   int itotal = 0;
   int iobtain = 0;
   float fPercentage = 0.0f;

   printf("Enter your total marks:\n");
   scanf("%d",&itotal);
   
   printf("Enter your obtained marks:\n");
   scanf("%d",&iobtain);

   //fPercentage = ((float)iobtain / (float)itotal) * 100;
   fPercentage = CalculatePercentage(itotal,iobtain);
   printf("percentage is:%.2f%% \n",fPercentage);


    return 0;
}