#include <iostream>
#include<fstream>
#include<cstring>
using namespace std;
class Student
{
    public:
    char name [10];
    int age,roll_no;

    Student(char name[10],int age,int roll_no)
    {
        strcpy(this->name,name);
        this->age=age;
        this->roll_no=roll_no;
    }
    ~Student()
    {
        cout<<"Name is "<<name<<endl;
        cout<<"Roll_no is "<<roll_no<<endl;
        cout<<"Age is "<<age<<endl;

    }
   void information()
    {
        cout<<"Name of Student is:"<<name<<endl;
        cout<<"Age of Student is:"<<age<<endl;
        cout<<"Roll_no of Student is:"<<roll_no<<endl;
    }
};
int main() 
{

    char name[10],name1[10];
    int age,roll_no;
    bool found=false;;

    cout<<"Enter the name of the student:";
    cin>>name1;
    strcpy(name,name1);

    cout<<"Enter the age of the Student:";
    cin>>age;

    cout<<"Enter the roll_no of the Student:";
    cin>>roll_no;
    
    Student obj1(name,age,roll_no);
    fstream f;

    while(f.read((char*)&obj1,sizeof(obj1)))
    {
        if(strcmp(obj1.name,name)==0)
        {
            found=true;
        }
    }
    f.close();
    if(!found)
    {
        f.open("Student.txt",ios_base::app|ios_base::binary);
        f.write((char*)&obj1,sizeof(obj1));
        f.close();
    }

    f.open("Student.txt",ios::in);

    while(f.read((char*)&obj1,sizeof(obj1)))
    {
        if(strcmp(obj1.name,name)==0)
        {
            cout<<"Details already exists"<<endl;
            break;    
        }
        else
        {
            obj1.information();
        }        
    }
    f.close();
}