#include<iostream>
using namespace std;

int main()
{
int limit,i,serval,loc=0;
    cout<<"Enter array limit: ";
    cin>>limit;

    int ar[limit];

    for(i=0;i<limit;i++)
    {
        cout<<"Enter array element["<<i<<"]=";
        cin>>ar[i];
    }
    cout<<"Enter your searching value...";
    cin>>serval;
   for(int i=0;i<limit;i++)
    {
        if(ar[i]==serval)
        {
            loc=i;
            break;
        }
    }
    if(loc>-1)
        cout<<"Position Found:"<<loc<<endl;
    else
        cout<<"Value not found";
}