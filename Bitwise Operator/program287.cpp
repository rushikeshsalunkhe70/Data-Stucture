#include<iostream>
using namespace std;

typedef unsigned int UINT;
UINT ofbit(UINT iNo,UINT iPos1,UINT iPos2)  //4 and 7
{
   UINT iMask1 = 1,iMask2 = 1,iMask =0;
   UINT iResult = 0;
   iMask1 = iMask1 <<(iPos1 -1);
   iMask2 = iMask2 <<(iPos2 -1);

   iMask1 = ~iMask1;
   iMask2 = ~iMask2;
   iMask - iMask1 & iMask2;
   
   iResult = iNo & iMask;
   
    return(iResult);


}
int main()
{
    UINT iValue = 0,iLocation1 = 0,iLocation2 = 0;
    cout<<"Enter a number:\n";
    cin>>iValue;
    cout<<"enter first location:\n";
    cin>>iLocation1;
    cout<<"enter second location:\n";
    cin>>iLocation2;

    
  
    int iret = ofbit(iValue,iLocation1,iLocation2);
    cout<<"updated number is "<<iret<<"\n";
   
    return 0;
}