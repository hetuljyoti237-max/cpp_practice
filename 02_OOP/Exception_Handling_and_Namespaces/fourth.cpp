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
    
    if(b=a)
    throw false ;
    if(b>a)
    {
        throw b-a;
    }

    if(b==0)
        throw ("do not divide a value by zero");
    
    cout<<"The division of "<<a<<" and "<<b<<" is:"<<a/b;
}

catch(const char* str)
{
    cout<<"Error "<<str<<endl;
}

catch(const int a)
{
    cout<<"Error numerator is greater than denominator by "<<a<<endl;
}
catch(...)
{
    cout<<"error why equal";
}
}