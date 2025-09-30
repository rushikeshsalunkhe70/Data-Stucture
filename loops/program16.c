/*
enter the frequency 
5
1  
2
3
4
5
*/
#include <stdio.h>

//iteration
void Display(int iNo)
{
    int iCnt  = 0;

    for(iCnt = 1;iCnt <= iNo;iCnt++)
    {
    printf("%d  \n",iCnt);
    }
    
}
int main()
{
    int iValue =0;
    printf("enter the frequency \n");
    scanf("%d",&iValue);
 Display(iValue);
 

    return 0;
}