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
class Dost3
{
    public:
    void greet3()
    {
        cout<<"Hello from Dost3"<<endl;
    }
};
class Dost4:public Dost3,Dost2
{
    public:
    void greet4()
    {   
        Dost2::greet2();
        Dost3::greet3();
        cout<<"Hello from Dost4"<<endl;
    }
};
int main()
{
    Dost4 obj1;
    obj1.greet4();
}