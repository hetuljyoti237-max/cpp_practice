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
        throw std::invalid_argument("do not divide a value by zero");
    
    cout<<"The division of "<<a<<" and "<<b<<" is:"<<a/b;
}

catch(const std::exception& e)
{
    std::cerr << e.what() << '\n';
}

}