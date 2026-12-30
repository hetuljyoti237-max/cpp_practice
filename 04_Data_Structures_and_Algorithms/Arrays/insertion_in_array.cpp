#include<iostream>
using namespace std;
int main()
{
    int i,pos,value;
    int arr[10]={1,2,3,4,5};
    int size=5;
    cout<<"enter the index";
    cin>>pos;
    cout<<"Enter the value to be inserted";
    cin>>value;
    for(i=size;i>pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[pos]=value;
    for(i=0;i<size+1;i++)
    {
        cout<<arr[i];
    }
}