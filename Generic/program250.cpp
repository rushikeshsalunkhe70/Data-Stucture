#include<iostream>
using namespace std;
float Addition(float No1,float No2)
{
    float Ans;
    Ans = No1 + No2;
    return Ans;
}
int main()
{
   float Ret ,Value1,Value2 ;
    
    cout<<"enter first number:";
    cin>>Value1;
     cout<<"enter second number:";
    cin>>Value2;
    Ret = Addition(Value1,Value2);
    cout<<"Additoin is:"<<Ret<<"\n";


    return 0;
}

