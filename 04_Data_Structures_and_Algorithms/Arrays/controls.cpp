#include<iostream>
using namespace std;
int main()
{
    int num;
   cout<<"Enter your number ";
   cin>>num;
   switch(num%2){
        case 0:
        cout<<"Even number"<<endl;
        break;
        case 1:
        cout<<"Odd number"<<endl;
        break;

   }
    int a=0;
   Hello:
   if(a<11){
    cout<<num<<"*"<<a<<"="<<num*a<<endl;
    a++;
    goto Hello;
   }
    return 0;
}