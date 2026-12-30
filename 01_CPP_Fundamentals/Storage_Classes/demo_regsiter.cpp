#include<iostream>
using namespace std;
int main()
{
    {
    register int a=10;
    a=a+10;
    cout<<a<<endl;
    }
    {
    register int a=5;
    a+=5;
    cout<<a<<endl;
    int *ptr=NULL;
    ptr=&a;
    cout<<ptr;
    }
}
