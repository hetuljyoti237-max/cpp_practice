#include<iostream>

using namespace std;

class Over
{
    int m,n;
    public:
    Over(){}
    Over(int m,int n)
    {
        this->m=m;
        this->n=n;
    }
    Over operator+(Over O)
    {
        Over result;
        result.m=O.m+m;
        result.n=O.n+n;
        return result;
    }
    Over operator-(Over O)
    {
        Over result;
        result.m=O.m-m;
        result.n=O.n-n;
        return result;
    }
    void  information()
    {
        cout<<"Value of m="<<m<<endl;
        cout<<"Value of n="<<n<<endl;
    }
};

int main()
{
    Over Obj1(1000,1000);
    Over Obj2(500,500);
    Over res;
    res=Obj1+Obj2;
    res.information();

    Over Obj11(1000,1000);
    Over Obj12(500,500);
    Over ress;
    ress=(Obj11-Obj12);
    ress.information();
}