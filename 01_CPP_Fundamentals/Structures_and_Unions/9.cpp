#include<iostream>
using namespace std;

union un1
{
    int a;
    double b;
    
};


int main()
{
    un1 ab;
    un1* ptr=new un1();
    cout<<"Enter the value of integer"<<endl;
    cin>>ptr->a;
    cout<<"The value of integer is ";
    cout<<ptr->a<<endl;
    cout<<"Enter the value of double"<<endl;
    cin>>ptr->b;
    cout<<"The value of double is ";
    cout<<ptr->b<<endl;
    return 0;
}