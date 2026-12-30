#include<iostream>
using namespace std;
int main()
{
    int a=5;
    int *p;
    int **ptr;
    p=&a;
    ptr=&p;
    cout<<uintptr_t(p)<<" "<<*p<<" "<<uintptr_t(ptr)<<" "<<uintptr_t(*ptr)<<" ";
}