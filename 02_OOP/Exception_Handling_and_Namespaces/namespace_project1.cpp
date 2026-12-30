#include<iostream>
using namespace std;
namespace examination
{
    class info
    {
        public:
        string name="";
        int roll_no=0,age=0;
    };
    namespace result
    {
        class declare
        {
            public:
            double hindi=0,punjabi=0,english=0,maths=0,science=0,sst=0;
            void final()
            {
                double percentage=(hindi+english+maths+science+sst+punjabi)/6;
                cout<<percentage<<"%";
            }
        };
    }
}
using namespace examination;
int main()
{
    info first;
    cout<<"Enter the name of student:";
    cin>>first.name;
    cout<<"Enter the roll_no of student:";
    cin>>first.roll_no;
    cout<<"Enter the age of student:";
    cin>>first.age;
    result::declare details;
    cout<<"Enter the number of hindi:";
    cin>>details.hindi;
    cout<<"Enter the number of english:";
    cin>>details.english;
    cout<<"Enter the number of maths:";
    cin>>details.maths;
    cout<<"Enter the number of science:";
    cin>>details.science;
    cout<<"Enter the number of sst:";
    cin>>details.sst;
    cout<<"Enter the number of punjabi:";
    cin>>details.punjabi;
    cout<<"The student name is "<<first.name<<" and roll_no is "<<first.roll_no<<" and the percentage received is:";
    details.final();
}