#include<iostream>
using namespace std;
class Dost1
{
    public:
    void greet1()
    {
        cout<<"Hello from Dost1"<<endl;
    }
};
class Dost2:public Dost1
{
    public:
    void greet2()
    {
        Dost1::greet1();
        cout<<"Hello from Dost2"<<endl;
    }
};
int main()
{
    Dost2 obj;
    obj.greet2();
}