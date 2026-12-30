#include<iostream>
using namespace std;
namespace first
{
    void greet1()
    {
        cout<<"Hello from first namespace"<<endl;
    }
    namespace second
    {
        void greet2()
        {
            cout<<"Hello from second namespace"<<endl;
        }
    }
    struct third
    {
        int a=5;
    };
    class fourth
    {
        public:
        int a=10;
    };
}
int main()
{
    first::greet1();
    first::second::greet2();
    first::third element;
    first::fourth element1;
    cout<<"from the struct in namespace: "<<element.a<<endl;
    cout<<"from the class in namespace: "<<element1.a<<endl;
}