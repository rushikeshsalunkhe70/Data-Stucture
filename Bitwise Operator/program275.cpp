#include<iostream>
using namespace std;

typedef unsigned int UINT;
bool CheckBit(UINT iNo)
{
   UINT iMask = 32;
   UINT iResult = 0;
    iResult = iNo & iMask;
    return(iResult == iMask);
    

}
int main()
{
    int iValue = 0;
    cout<<"Enter a number:\n";
    cin>>iValue;

   bool bret = false;
   bret = CheckBit(iValue);
   if(bret == true)
   {
    cout<<"6Th bit is ON"<<"\n";
   }
   else
   {
    cout<<"6Th bit is OFF"<<"\n";
   }
    return 0;
}