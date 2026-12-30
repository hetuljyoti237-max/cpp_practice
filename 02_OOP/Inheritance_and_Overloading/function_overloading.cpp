#include<iostream>

using namespace std;
class Areas{
    public:
int area(int a)
{
    return a*a;
}
int area(int a,int b)
{
    return a*b;
}
double area(double c)
{
    return 3.14*c*c;
}
};
int main()
{
    Areas shape;
    int length=5,breath=10;
    double radius=10;
    cout<<"Area of circle is:"<<shape.area(radius)<<endl;
    cout<<"Area of square is:"<<shape.area(length)<<endl;
    cout<<"Area of rectangle is:"<<shape.area(length,breath)<<endl;
    return 0;
}