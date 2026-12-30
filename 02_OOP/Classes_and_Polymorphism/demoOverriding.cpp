#include <iostream>

using namespace std;

class Dost1
{
    public:
    virtual void greet()
    {
        cout<<"Greetings from Dost 1"<<endl;
    }
};

class Dost2:public Dost1
{   
    public:
    void greet()
    {
        Dost1::greet();
        cout<<"Greetings from Dost 2"<<endl;
    }
};

int main()
{
   
    Dost2 D2;
   
    D2.greet();
    return 0;
}