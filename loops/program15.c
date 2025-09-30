/*enter the frequency 
4
1 : Hello 
2 : Hello
3 : Hello
4 : Hello
*/

#include <stdio.h>

//iteration
void Display(int iNo)
{
    int iCnt  = 0;

    for(iCnt = 1;iCnt <= iNo;iCnt++)
    {
    printf("%d : Hello \n",iCnt);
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