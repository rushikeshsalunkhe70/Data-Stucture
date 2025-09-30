/*enter the frequency 
8
hello 
hello
hello
hello
hello
hello
hello
hello
*/
#include <stdio.h>

//iteration
void Display(int iNo)
{
    int iCnt  = 0;

    for(iCnt = 1;iCnt <= iNo;iCnt++)
    {
    printf("hello \n");
    }
    
}
int main()
{
    int iValue = 0;
    printf("enter the frequency \n");
    scanf("%d",&iValue);
    Display(iValue);
 

    return 0;
}