#include<bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin;
    int c=0;
    fin.open("Second.txt");
    if(fin.is_open())
    {
        string line;
        while(getline(fin,line))
        {
            c++;
        }
    }
    cout<<"The number of lines in an strings are "<<c;
    
    return 0;
}