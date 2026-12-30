#include<iostream>
using namespace std;
class A
{
    int value=100;
   friend void display(A obj);
   friend class B;
};
class B
{
    private:
    int val=200;
    public:
    void display(A obj,B obj1)
{
    cout<<"the value is ";
    cout<<obj.value+obj1.val<<endl;
}
    void show(A obj)
    {
        cout<<"Value from friend function is "<<obj.value<<endl;
    }
};
int main()
{
    A obj;
    B obj1;
    obj1.display(obj,obj1);
    obj1.show(obj);
    return 0;
}