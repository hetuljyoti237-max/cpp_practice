#include<iostream>
using namespace std;
int main()
{
    int limit,i;
    cout<<"Enter array limit: ";
    cin>>limit;

    int ar[limit];

    for(i=0;i<limit;i++)
    {
        cout<<"Enter array element["<<i<<"]=";
        cin>>ar[i];
    }
    cout<<"Traversing"<<endl;
   for(int i=limit-1;i>=0;i--)
    {
        cout<<ar[i]<<endl;
    }
}