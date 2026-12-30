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
class Dost3:public Dost1
{
    public:
    void greet3()
    {
        Dost1::greet1();
        cout<<"Hello from Dost3"<<endl;
    }
};
int main()
{
    Dost3 obj;
    obj.greet3();
    Dost2 obj1;
    obj1.greet2();
    return 0;
}
