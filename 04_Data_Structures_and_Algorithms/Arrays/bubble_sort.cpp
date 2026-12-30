#include<iostream>
using namespace std;
int main()
{
    int i,j,n;
    cout<<"enter the size of the array";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++)
    {
        cout<<"The elements at index["<<i<<"]=";
        cin>>arr[i];
    }
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++){
            if(arr[j]>arr[j+1])
            {
                arr[j]=arr[j]^arr[j+1];
                arr[j+1]=arr[j]^arr[j+1];
                arr[j]=arr[j]^arr[j+1];
            }
        }
    }
    for(i=0;i<n;i++)
    {
        cout<<arr[i];
    }
}