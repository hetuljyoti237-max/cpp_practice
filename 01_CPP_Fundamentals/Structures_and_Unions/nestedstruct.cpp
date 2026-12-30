#include<iostream>
using namespace std;
struct outer
{
    int a;
}O;
struct inner
{
    int b;
    outer O;
}I;

int main()
{
    I.O.a=10;
    I.b=20;
    O.a=100;
    cout<<I.O.a+I.b<<endl;
    cout<<O.a<<endl;
        cout<<"Address allocated to an obj="<<uintptr_t(&O)<<endl;
    cout<<"no of bytes allocated to an obj="<<sizeof(O)<<endl;

        cout<<"Address allocated to an obj="<<uintptr_t(&I)<<endl;
    cout<<"no of bytes allocated to an obj="<<sizeof(I)<<endl;
}
