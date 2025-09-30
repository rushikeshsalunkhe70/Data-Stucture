// input : 4 &
/* outpuy : enter frequency 
k
enter character 
Accepted charcter is:k
*/

#include<stdio.h>
void Display(int iNo,char ch)
{
    int iCnt = 0;
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    for(iCnt = 1;iCnt <=iNo ;iCnt++)
    {
        printf("%c\t",ch);
    }
    
    printf("\n");
}

int main()
{
    int iValue = 0;
    char cValue = '\0';
    printf("enter frequency \n");
    scanf("%d",&iValue);

    printf("enter character \n");
    scanf(" %c",&cValue);
    printf("Accepted charcter is:%c \n",cValue);
    Display(iValue,cValue);
    return 0;
}


// Time Complexity O(N)
// N is natural number
// where N >= 0 and N <= Infinity