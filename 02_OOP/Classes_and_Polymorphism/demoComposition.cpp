#include<iostream>
using namespace std;

class Dost1
{
    public:
    string pen="Parker";
};
class Dost2
{
    public:
        string pencil="Nataraj";
};
class Dost3:public Dost1,Dost2
{
    string eraser="DOM";
        public:
        void use()
        {
            cout<<pen<<endl;
            cout<<pencil<<endl;
            cout<<eraser;
        }
};

int main()
{
    Dost3 D3;
    D3.use();
}