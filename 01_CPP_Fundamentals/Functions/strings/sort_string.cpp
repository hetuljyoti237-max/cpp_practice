#include<iostream>
#include<string>

using namespace std;
int main()
{
    string name;
    cout<<"Enter your name:";
    cin>>name;
    int temp,j;
    int n=name.length();
    int i=0;
    int arr[n+1];
    for(char b:name)
    {
       arr[i]=int(b);
       i+=1;
    }
        for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(arr[i]>arr[j])
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    for(i=0;i<n;i++)
    {
        cout<<char(arr[i]);
    }
}