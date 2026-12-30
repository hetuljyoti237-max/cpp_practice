#include<iostream>
using namespace std;
template<class T>
class a
{
    public:
    T answer;
    
    a(T n):answer(n)
    {
       
    }
    T display()
    {
        return answer;
    }
};
int main()
{
a<int>obj(10);
a<double>obj1(10.01);
cout<<"from the integer:"<<obj.answer<<endl;
cout<<"From a double value:"<<obj1.answer<<endl;



}