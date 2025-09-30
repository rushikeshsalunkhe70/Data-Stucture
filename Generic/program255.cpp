#include<iostream>
using namespace std;
template <class T>
T Maximum(T No1,T No2,T No3)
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
     cout<<Maximum(11,17,16)<<"\n";
   cout<<Maximum(11.20f,17.24f,16.24f)<<"\n";
   cout<<Maximum(15.20,20.45,24.14)<<"\n";


    return 0;
}

