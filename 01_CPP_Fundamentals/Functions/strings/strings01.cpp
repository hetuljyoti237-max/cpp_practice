#include<iostream>
using namespace std;
int main()
{

   string name[10];

    int i,n;

    cout<<"Enter the string limit=";

    cin>>n;

    for(i=0;i<n;i++)
    {
        cout<<"Enter your name=";
        
        cin>>name[i];
    }

    for(i=0;i<n;i++)
    {
        cout<<name[i]<<endl;
    }
    
}