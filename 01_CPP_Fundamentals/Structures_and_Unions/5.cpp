#include<iostream>
using namespace std;
int main()
{
   int ar[]={10,20,30,40,50};

   int i,*p;

   //p=ar;
    p=&ar[0];
   for(i=0;i<=4;i++)
   {

    cout<<"Address of ar["<<i<<"]="<<(p+i)<<" value of ar["<<i<<"]="<<*(p+i)<<endl;

   }
   
}