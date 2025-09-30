#include<iostream>
using namespace std;
bool CheckBit(int iNo)
{
    int iMask = 8;
    int iResult = 0;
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
    cout<<"fourth bit is ON"<<"\n";
   }
   else
   {
    cout<<"fourth bit is OFF"<<"\n";
   }
    return 0;
}