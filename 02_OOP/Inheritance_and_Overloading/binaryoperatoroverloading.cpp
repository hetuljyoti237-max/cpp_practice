#include<iostream>
using namespace std;
class A
{
    public:
    int a,b;
    A(int a=0,int b=0){
        this->a=a;
        this->b=b;
    };
    
    friend A operator + (const A& obj1,const A& obj2)
    {
        A temp;
       temp.a=obj1.a+obj2.a;
       temp.b=obj1.b+obj2.b;
       return temp;
    }


};
int main()
{
    A obj1(10,20);
    A obj2(1,2);
    A obj3=obj1+obj2;
    cout<<"The add of first int is:"<<obj3.a<<endl<<"The add of second int is:"<<obj3.b;
 }