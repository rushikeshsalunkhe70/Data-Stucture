#include<iostream>
using namespace std;
bool CheckBit(unsigned int iNo)
{
   unsigned  int iMask = 0x04000000; // 27th position
   unsigned  int iResult = 0;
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
    cout<<"27th bit is ON"<<"\n";
   }
   else
   {
    cout<<"27th bit is OFF"<<"\n";
   }
    return 0;
}