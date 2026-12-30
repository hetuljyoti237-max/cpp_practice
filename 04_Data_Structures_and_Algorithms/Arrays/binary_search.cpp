#include<iostream>
using namespace std;
int main()
{
int limit,i,serval;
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
    int mid,low=0,high=limit - 1;
    
    for(i=0;i<limit;i++){
        mid=(low+high)/2;
        if(serval==ar[mid]){
            cout<<"Value find at index "<<mid;
            break;
        }
        else if(ar[mid]<serval){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
}