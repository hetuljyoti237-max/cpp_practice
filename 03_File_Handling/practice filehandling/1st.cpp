#include<iostream>
#include<fstream>
using namespace std;

int main() {
    ofstream f;
    f.open("1st.txt");
    string name;
    cout<<"Enter the name"<<endl;
    cin>>name;
    if(f.is_open())
    {
    f<<name;
    }
    f.close();

    return 0;
}