/*
Enter number: 12
Addition of factors: 16
*/

#include<stdio.h>

int SumFactor(int iNo)
{
    int iCnt = 0;
    int iSum= 0;

    if(iNo < 0)
    {
        iNo = -iNo;           //updater
    }
    for(iCnt = 1;iCnt<=(iNo/2);iCnt++)
    {
        if((iNo % iCnt == 0)  )
        {
           
             iSum= iSum + iCnt;
          
        }
    }
        return iSum;
           
       
    
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = SumFactor(iValue);

    printf("Addition of factors: %d\n", iRet);

    return 0;

}