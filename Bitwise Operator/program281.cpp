#include<iostream>
using namespace std;

typedef unsigned int UINT;
UINT ChangeBit(UINT iNo )
{
   
   UINT iMask = 4294965247;
   UINT iResult = 0;
   iResult = iNo & iMask;
   return iResult;

}
int main()
{
    UINT iValue = 0,iret = 0;
    cout<<"Enter a number:\n";
    cin>>iValue;
   
  iret = ChangeBit(iValue);
  cout<<"updated number is:"<<iret<<"\n";
   
    return 0;
}