#include<iostream>
using namespace std;
int main()
{
    int x=10;
    char y='a';
    x=x+y;
    cout<<x<<endl;
    // x=int(y);
    // cout<<x<<endl;
    x=static_cast<int>(y);
    cout<<x;
}