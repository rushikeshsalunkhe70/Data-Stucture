#include<iostream>
using namespace std;

typedef unsigned int UINT;
UINT ToggleBit(UINT iNo ,UINT iPos)
{
   UINT iMask = 1;
   UINT iResult = 0;
   iMask = iMask <<(iPos - 1);
   
    iResult = iNo ^ iMask;
    return(iResult);


}
int main()
{
    UINT iValue = 0,iLocation = 0;
    cout<<"Enter a number:\n";
    cin>>iValue;
    cout<<"Enter a position:\n";
    cin>>iLocation;

  
    int iret = ToggleBit(iValue,iLocation);
    cout<<"updated number is "<<iret<<"\n";
   
    return 0;
}