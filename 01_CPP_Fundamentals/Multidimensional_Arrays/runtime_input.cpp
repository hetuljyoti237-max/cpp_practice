#include<iostream>
using namespace std;
int main()
{
    int i,j,row,col;
    cout<<"Enter the row of array";
    cin>>row;
    cout<<"Enter the column of array";
    cin>>col;
    int arr[row][col];
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            cout<<"the element at["<<i<<"] and ["<<j<<"]=";
            cin>>arr[i][j];
        }
    }
    cout<<"The array is "<<endl;
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            cout<<"\t"<<arr[i][j];
        }
        cout<<endl;
    }

}