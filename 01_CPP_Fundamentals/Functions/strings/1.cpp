#include<iostream>
using namespace std;
int main()
{
    char name[200];
    char names[200];
    int i,n;

    cout<<"Enter your string limit=";

    cin>>n;

    char* ptr=name;
    char* ptr1=names;
    for(i=0;i<n;i++)
    {   cout<<"Enter your names";
        for(char* ptr=name;ptr<name+n*5;ptr+=5)
        cin>>*ptr;
    }

    for(char* ptr=name;ptr<name+n*5;ptr+=5)
    {
        cout<<name[i];
    }
}