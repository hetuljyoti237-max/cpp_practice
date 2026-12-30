#include<iostream>
using namespace std;
void increment_value(int a)
{
    a++;
    cout<<"Example of call by value:"<<a<<endl;
}
void increment_reference(int &a)
{
    a++;
    cout<<"Example of call by reference:"<<a<<endl;
}
void increment_address(int*a)
{
    (*a)++;
    cout<<"Example of call by address:"<<*a<<endl;
}
int main()
{
    int x,y,z;
    cout<<"Enter x for call by value:";
    cin>>x;
    increment_value(x);
    cout<<"the value of call by value outside function:"<<x<<endl;
    cout<<"Enter y for call by reference:";
    cin>>y;
    increment_reference(y);
    cout<<"The value of call by reference outside function:"<<y<<endl;
    cout<<"Enter the value of z for call by address:";
    cin>>z;
    increment_address(&z);
    cout<<"The value of call by address outside function:"<<z<<endl;


}