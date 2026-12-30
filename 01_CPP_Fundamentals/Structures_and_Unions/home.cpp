#include<iostream>
using namespace std;
int main()
{
    int i,n;
    cout<<"Enter the element of the array:";
    cin>>n;
    int arr[n];
    int *a;
    a=arr+n;
    for(i=0;i<n;i++)
    {
        cout<<"the element at index["<<i<<"]=";
        cin>>arr[i];
    }
    int *ptr;
    cout<<"Using index"<<endl;
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"Using address"<<endl;
    for(ptr=arr;ptr<a;ptr++)
    {
        cout<<*ptr<<" ";
    }
}