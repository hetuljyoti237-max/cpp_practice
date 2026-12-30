#include<iostream>
using namespace std;
// int factorial(int n)
// {
//     if(n<=1)
//     {
//         return n;
//     }
//     else
//     return n*factorial(n-1);
// }
int factorial(int n)
{
    int i,fact=1;
    for(i=n;i>=1;i--){
        fact*=i;
    }
    return fact;
}
int main()
{
    cout<<"Enter the number";
    int n;
    cin>>n;
    cout<<"the factorial is "<<factorial(n);
}