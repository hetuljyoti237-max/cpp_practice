#include<iostream>
#include<fstream>

using namespace std;

int main() {
    ofstream fout;
    fout.open("Second.txt");
    if(fout.is_open())
    {
        fout<<"Hello guys"<<endl;
        fout<<"Greetings from me "<<endl;
        fout<<"Hello world!"<<endl;
    }
    fout.close();
    ifstream fin("Second.txt");
    if(fin.is_open())
    {
        string line;
        while(getline(fin,line))
        {
            cout<<line<<endl;
        }

    }
    fin.close();
    return 0;
}