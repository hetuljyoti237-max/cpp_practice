#include<iostream>
#include<fstream>

using namespace std;

int main()

{
    ofstream fout("Student.txt");

    string name,rname;
    int age,rage,roll_no,rroll_no;

    cout<<"Enter your name:";
    getline(cin,name);
    cout<<"Enter your age:";
    cin>>age;
    cout<<"Enter your roll_no:";
    cin>>roll_no;

    fout<<name<<endl;
    fout<<roll_no<<endl;
    fout<<age;
  
    ifstream fin("Student.txt");
    fin>>rname;
    fin>>rage;
    fin>>rroll_no;

    cout<<"Student name:"<<rname<<endl;
    cout<<"Student rollno:"<<rroll_no<<endl;
    cout<<"Student age:"<<rage<<endl;

    return 0;

}