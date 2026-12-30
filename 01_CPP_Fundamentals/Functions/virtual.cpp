#include<bits/stdc++.h>
using namespace std;

class hello
{
    public:
    unsigned int a:10;
    unsigned int b:10;

};

int main() 
{
    hello h1;
    h1.a=10;
    h1.b=1023;
    cout<<h1.a<<"  "<<h1.b;
    return 0;
}