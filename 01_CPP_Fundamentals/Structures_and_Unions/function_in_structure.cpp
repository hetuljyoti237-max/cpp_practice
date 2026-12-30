#include<bits/stdc++.h>
using namespace std;

class Students
{
    static string name;
    static int roll_no;
    public:
    static void inputDetails(string name,int rollno);
    static void outputDetails();
};
void Students::inputDetails(string name,int rollno)
{
    Students::name=name;
    Students::roll_no=rollno;
}
void Students::outputDetails()
{
    cout<<"Student name="<<name<<endl;
    cout<<"Student roll_no="<<roll_no<<endl;
}

string Students::name;
int Students::roll_no;
int main()
{    
Students::inputDetails("Pooja",1);
Students::outputDetails();
}
