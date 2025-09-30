#include<iostream>
using namespace std;
int CountZero(int iNo)
{
    cout<<"Binary conversion is:\n";
    int iDigit = 0;
    int iCnt =0;
    while(iNo != 0)
    {w
        iDigit = iNo % 2;
        cout<<iDigit;
      iCnt = iCnt + (iNo %2);
        
            iCnt++;
        
        iNo = iNo /2;
        
    
    }
     cout<<endl;  
     return iCnt;

}
int main()
{
    int iValue = 0;
    cout<<"enter a number:"<<"\n";
    cin>>iValue;
    int iRet = CountZero(iValue);
    cout<<"number of 1 are"<<iRet<<"\n";
    return 0;
}