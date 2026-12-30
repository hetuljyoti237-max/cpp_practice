#include<iostream>
using namespace std;
void greet(){
    cout<<"Hello World";
}
int number()
{
    int num;
    cin>>num;
    return num;
}
int num2(int num){
    cout<<"the num is "<<num;
}
int square(int num)
{
    int c;
    c=num*num;
    return 0;
}
int main()
{   
    int num1=number();
    int a;
    cin>>a;
    num2(a);
    cout<<endl;
    int b;
    cin>>b;
    square(b);
    cout<<endl;
    greet();
    cout<<endl;
    number();
}