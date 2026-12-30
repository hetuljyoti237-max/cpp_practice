#include<iostream>
using namespace std;
class Students
{
    string name;
    int roll_no;
    public:
    Students() //default constructor
    {
        name="Pooja";
        roll_no=1;
    }
    Students(string name,int roll_no) //parameterized constructor
    {
        this->name=name;
        this->roll_no=roll_no;
    }
    Students(Students &obj) //copy constructor
    {
        name=obj.name;
        roll_no=obj.roll_no;
    }
    void showDetails()
    {
        cout<<"Student name="<<name<<endl;
        cout<<"Student roll_no="<<roll_no<<endl;
    }
    ~Students()
    {
        cout<<"Destructor calling"<<endl;
    }
};
int main()
{
    Students s,ss("harry",2);
    s.showDetails();
    ss.showDetails();

    Students sss;
    sss=ss; //passing values
    sss.showDetails();

    Students ssss(sss); //for copy constructor passing reference
    ssss.showDetails(); 

    return 0;
}