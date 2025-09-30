/*enter a number 
4
4 
4
4
4
4
*/
#include <stdio.h>

//iteration
void Display(int iNo)
{
    int iCnt  = 0;

    for(iCnt = 1;iCnt <= 5;iCnt++)
    {
    printf("%d \n",iNo);
    }
    
}
int main()
{
    int iValue =0;
    printf("enter a number \n");
    scanf("%d",&iValue);
 Display(iValue);
 

    return 0;
}