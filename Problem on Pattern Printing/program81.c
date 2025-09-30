// input : 4
// outpuy :3 * 2 *1 *0


#include<stdio.h>
void Display(int iNo)
{
    int iCnt = 0;
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    for(iCnt = iNo;iCnt >=1 ;iCnt--)
    {
        printf("%d\t*\t",iCnt);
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