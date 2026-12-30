#include<iostream>
#include<conio.h>
using namespace std;

int main()
{
    string username;
    string password;
    char ch;

    cout<<"Enter username=";
    getline(cin,username);

    cout<<"Enter password=";
    while((ch=_getch())!='\r')
    {
        password+=ch;
        cout<<"*";
    }

    cout<<endl<<"Username:"<<username<<endl;
    cout<<"Password:"<<password;
}