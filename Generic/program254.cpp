#include<iostream>
using namespace std;
double Maximum(double No1,double No2,double No3)
{
    if(No1 > No2 && No1 > No3)
    {
        return No1;
    }
    else if(No2 > No1 && No2 > No3)
    {
        return No2;
    }
    else
    {
        return No3;
    }


}

int main()
{
   cout<<Maximum(11.20,17.24,16.24)<<"\n";
   cout<<Maximum(15.20,20.45,24.14)<<"\n";


    return 0;
}

