#include<iostream>
#include<string>
using namespace std;
int main()
{
    string a;
    int b,i=0,flag=0;
    cout<<"Enter the word"<<endl;
    cin>>a;
    b=a.size();
    while(a[i]==a[b-1-i])
    {
        flag=1;
        i++;
    }
    if(flag==1)
    {
        cout<<"Palindrome string";
    }
    else
    {
        cout<<"Not a Palindrome";
    }
}