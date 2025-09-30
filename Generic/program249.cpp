#include<iostream>
using namespace std;
int Addition(int No1,int No2)
{
    int Ans;
    Ans = No1 + No2;
    return Ans;
}
int main()
{
    int Ret ,Value1,Value2 ;
    Ret = Addition(Value1,Value2);
    cout<<"enter first number:";
    cin>>Value1;
     cout<<"enter second number:";
    cin>>Value2;

    cout<<"Additoin is:"<<Ret<<"\n";


    return 0;
}

