#include<iostream>
#include<fstream>
using namespace std;

int main() {
    ofstream fout;
    fout.open("Second.txt",ios_base::app);
    if(fout.is_open())
    {
        fout<<"This is from the 3rd file "<<endl;
        fout<<"Hello from the 3rd file"<<endl;
        fout<<"Hello from Krishna"<<endl;
    }
    ifstream fin;
    fin.open("Second.txt",ios_base::in);
    if(fin.is_open())
    {
        string line;
        while(getline(fin,line))
        {
            cout<<line<<endl;
        }
    }
    return 0;
}