#include<iostream>
using namespace std;

typedef unsigned int UINT;
UINT ofbit(UINT iNo)  //4 and 7
{
   UINT iMask1 = 1,iMask2 = 1;
   UINT iResult = 0;
   iMask1 = iMask1 <<3;
   iMask2 = iMask2 <<6;

   iMask1 = ~iMask1;
   iMask2 = ~iMask2;
   
   iResult = iNo & iMask1;
   iResult = iResult & iMask2;
    return(iResult);


}
int main()
{
    UINT iValue = 0;
    cout<<"Enter a number:\n";
    cin>>iValue;
    
  
    int iret = ofbit(iValue);
    cout<<"updated number is "<<iret<<"\n";
   
    return 0;
}