#include<iostream>
using namespace std;
int main()
{
   int a=10;
   int *p;
   cout<<"value of a="<<a<<endl;
   cout<<"address of a="<<uintptr_t(&a)<<endl;

   //passing address of a to pointer p

   p=&a;

   cout<<"value of a using pointer="<<*p<<endl;
   cout<<"address of a using pointer="<<uintptr_t(p)<<endl;
   cout<<"address of pointer="<<uintptr_t(&p)<<endl;

   //making changes in pointer value
   *p=200;

   cout<<"value of a after changes in pointer="<<a;
   
}