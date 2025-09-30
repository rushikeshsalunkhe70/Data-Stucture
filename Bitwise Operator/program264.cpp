#include<iostream>
using namespace std;
int CountOne(int iNo)
{
    cout<<"Binary conversion is:\n";
    int iDigit = 0;
    int iCnt =0;
    while(iNo != 0)
    {
        iDigit = iNo % 2;
        cout<<iDigit;
        if(iDigit == 1)
        {
            iCnt++;
        }
        iNo = iNo /2;
        
       
    }
     cout<<endl;

}
int main()
{
    int iValue = 0;
    cout<<"enter a number:"<<"\n";
    cin>>iValue;
    int iRet =CountOne(iValue);
    cout<<"number of 1 are"<<iRet<<"\n";
    return 0;
}