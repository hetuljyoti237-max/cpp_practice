#include<iostream>
using namespace std;
struct detail
{
    string name;
    int age;
    int roll_no;
};
int main()
{
    detail a;
    detail* ptr=new detail;
    cout<<"Enter your name"<<endl;
    cin>>ptr->name;
    cout<<"Enter your age"<<endl;
    cin>>ptr->age;
    cout<<"Enter your roll_no"<<endl;
    cin>>ptr->roll_no;
    cout<<"The name="<<(*ptr).name<<endl;
    cout<<"The age="<<(*ptr).age<<endl;
    cout<<"The roll_no="<<(*ptr).roll_no<<endl;

}
