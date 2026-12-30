#include<iostream>
using namespace std;
int main()
{
      int i,pos,value;
    int arr[10]={1,2,3,4,5};
    int size=5;
    cout<<"enter the index ";
    cin>>pos;
    for(i=pos;i<size;i++)
    {
        arr[i]=arr[i+1];
    }
    size-=1;
    for(i=0;i<size;i++)
    {
        cout<<arr[i];
    }
}
