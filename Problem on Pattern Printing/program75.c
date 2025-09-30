// input : 4
// outpuy : * * *  *

/*
   Start:
        Accept the frequency
        iterate from 1 and that frequency
        display * on screen
         continue
 
   stop    

*/
#include<stdio.h>
void Display(int iNo)
{
    int iCnt = 0;
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    for(iCnt= 1;iCnt <= iNo ;iCnt++)
    {
        printf("*\t");
    }
    printf("\n");
}

int main()
{
    int iValue = 0;
    printf("enter frequency \n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}


// Time Complexity O(N)
// N is natural number
// where N >= 0 and N <= Infinity