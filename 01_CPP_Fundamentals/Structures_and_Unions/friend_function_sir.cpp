#include<iostream>
using namespace  std;

class Dost2;

class Dost1
{
    int a;
    public:
    void inputDost1()
    {
        cout<<"Enter value for Dost1=";
        cin>>a;
    }
    friend int sum(Dost1 d1,Dost2 d2);

}dd1;

class Dost2
{
    int b;
    public:
    void inputDost2()
    {
        cout<<"Enter value for Dost2=";
        cin>>b;
    }
    friend int sum(Dost1 d1,Dost2 d2);

}dd2;

int sum(Dost1 d1,Dost2 d2)
{
    return d1.a+d2.b;
}

int main()
{


    dd1.inputDost1();
    dd2.inputDost2();

    cout<<"Sum of two private properties of Dost1 and Dost2 classes respectivily:"<<sum(dd1,dd2);
}
