#include<iostream>
using namespace std;
int main()
{
    int arr[3][3]={
        {10,20,30},
        {40,50,60},
        {70,80,90}
    };
    int r,c;
    int* p;
    for(r=0;r<3;r++)
    {
        for(c=0;c<3;c++)
        {
            //cout<<"\t"<<arr[r][c];
            p=&arr[r][c];
            cout<<"\t"<<*p;
        }
        cout<<endl;
    }
}