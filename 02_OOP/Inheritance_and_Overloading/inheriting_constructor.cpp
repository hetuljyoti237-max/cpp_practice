#include<iostream>
using namespace std;
class Dost1
{
    int i1,i2;
    public:
    Dost1(int i1,int i2)
    {
        this->i1=i1;
        this->i2=i2;
    }
    void output()
    {
        cout<<"Sum of Dost1 values="<<i1+i2<<endl;
    }
};
class Dost2:public Dost1
{
    int i1,i2;
    public:
    Dost2(int i1,int i2):Dost1(i1,i2)
    {
        this->i1=i1;
        this->i2=i2;
    }
    void output()
    {
        Dost1::output();
        cout<<"Sum of Dost2 values="<<i1+i2;
    }
};
int main()
{
    Dost2 d2(1000,100);
    d2.output();
}