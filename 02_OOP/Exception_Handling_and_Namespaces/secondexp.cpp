#include<iostream>
using namespace std;
int main()
{

try
{
    int a,b;
    cout<<"Enter the first number:";
    cin>>a;
    cout<<"Enter the second number:";
    cin>>b;
 
    if(b==0)
    throw "do not divide a value by zero";
    cout<<"The division of "<<a<<" and "<<b<<" is:"<<a/b;
}

catch(const char *str)
{
    std::cerr << str << '\n';
}

}