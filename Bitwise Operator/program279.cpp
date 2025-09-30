#include<iostream>
using namespace std;

typedef unsigned int UINT;
bool CheckBit(UINT iNo ,UINT iPos)
{
   
   UINT iMask = 1;
   UINT iResult = 0;
    if(iPos <= 0 || iPos > 32)
    {
        cout<<"invalidd bit positio";
        return false;
    }
   iMask = iMask <<(iPos - 1);
    iResult = iNo & iMask;
    return(iResult == iMask);
    

}
int main()
{
    UINT iValue = 0,iLocation = 0;
    cout<<"Enter a number:\n";
    cin>>iValue;
    cout<<"Enter a position:\n";
    cin>>iLocation;

   bool bret = false;
   bret = CheckBit(iValue,iLocation);
   if(bret == true)
   {
    cout<<" bit is ON at location" <<iLocation<<"\n";
   }
   else
   {
    cout<<"bit is OFF at location" <<iLocation<<"\n";
   }
    return 0;
}