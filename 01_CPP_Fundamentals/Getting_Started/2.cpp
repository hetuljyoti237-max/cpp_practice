#include<iostream>
using namespace std;
int main()
{
      int limit,i;
    cout<<"Enter array limit: ";
    cin>>limit;
    int ar[limit];
    int min=ar[0];
    int max=ar[0];
    for(i=0;i<limit;i++)
    {
        cout<<"Enter array element["<<i<<"]=";
        cin>>ar[i];
    }
    for(i=0;i<limit;i++)
    {
        if(ar[i]>max){
            max=ar[i];
        }
        if(ar[i]<min){
            min=ar[i];
        }
    }
    
    cout<<"The maximum value is:"<<max<<endl;
    cout<<"The minimum value is:"<<min<<endl;
}

