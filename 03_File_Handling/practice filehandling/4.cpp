#include<iostream>
#include<fstream>
using namespace std;

int main() {
    ofstream fout;
    int c=0;
    fout.open("4.txt");
    if(fout.is_open())
    {
        fout<<"Hello from fourth file";
    }
    fout.close();
    ifstream fin;
    fin.open("4.txt");
    if(fin.is_open())
    {
        char a;
        while(fin.get(a))
        {
            c++;
        }
    }
    fin.close();
    cout<<"the number if characters are:"<<c;
    return 0;
}