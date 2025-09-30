/*
digit is 1 
Upadated iNo 75digit is 5 
Upadated iNo 7digit is 7
Upadated iNo 0
*/

#include<stdio.h>

int main()
{
int iNo = 751;
int iDigit = 0;

iDigit = iNo % 10;
printf("digit is %d \n",iDigit); //1
iNo = iNo / 10;
printf("Upadated iNo %d",iNo);    //75

iDigit = iNo % 10;
printf("digit is %d \n",iDigit); //5
iNo = iNo / 10;
printf("Upadated iNo %d",iNo);    //7

iDigit = iNo % 10;
printf("digit is %d \n",iDigit); //7
iNo = iNo / 10;
printf("Upadated iNo %d",iNo);    //0


 return 0;
}