#include<iostream>
using namespace std;

int main()
{
    int iValue = 0;
    cout<<"Enter a number:\n";
    cin>>iValue;

    cout<<"number in decimal are :%d\n"<<std::dec<<iValue<<"\n";
     cout<<"number in decimal are :%o\n"<<std::oct<<iValue<<"\n";
     cout<<"number in decimal are :%x\n"<<std::hex<<iValue<<"\n";
    return 0;
}