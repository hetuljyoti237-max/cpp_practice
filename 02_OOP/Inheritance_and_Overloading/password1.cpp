#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
    string pass="";
    char ch[80];
    int count=0;
    cout<<"Enter the password:=";
    for(int i=0;i<80;i++)
    {
        ch[i]=getch();
        pass=ch[i];
         if(pass=="\r")
        {
            break;
        }
        count+=1;
        cout<<"*";
    }
    cout<<endl;
    for(int i=0;i<count;i++)
    {
    cout<<ch[i];
    }
}