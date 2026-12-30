#include<iostream>
using namespace std;
template<typename T>

T add(T a, T b)
{
    return a+b;
}
int main()
{
    int first;
    double second;
    first=add<int>(5,6);
    second=add<double>(5.5,6.6);
    cout<<"Addition of two integers are:"<<first<<endl;
    cout<<"Addition of two doubles are:"<<second<<endl;

}