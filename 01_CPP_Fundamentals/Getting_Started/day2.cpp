#include<iostream>
using namespace std;
int main()
{
    int a=10;
    int b=20;
    int c=30;
    int d=40;
    int e=50;
  cout<<"Address of a="<<uintptr_t(&a)<<" value of a="<<a<<endl;
  cout<<"Address of b="<<uintptr_t(&b)<<" value of b="<<b<<endl;
  cout<<"Address of c="<<uintptr_t(&c)<<" value of c="<<c<<endl;
  cout<<"Address of d="<<uintptr_t(&d)<<" value of d="<<d<<endl;
  cout<<"Address of e="<<uintptr_t(&e)<<" value of e="<<e<<endl; 
}