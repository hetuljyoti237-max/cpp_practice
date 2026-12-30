#include<iostream>
using namespace std;
class Over
{
    int m;

    public:

    Over(int m)
    {
        this->m=m;
    }

    int operator++()
    {
        m=m+5;
        return m;
    }
    int operator--()
    {
        m=m-5;
        return m;
    }
    void information()
    {
        cout<<"Value of m="<<m<<endl;
    }
};

int main()
{
    Over Obj(10);
    Obj.information();
    ++Obj;
    --Obj;
    ++Obj;
    Obj.information();

    Over Objj(100);
    Objj.information();
    ++Objj;
    --Objj;
    ++Objj;
    Objj.information();
}