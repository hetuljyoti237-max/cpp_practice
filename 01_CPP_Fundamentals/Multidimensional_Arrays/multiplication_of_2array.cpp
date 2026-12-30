#include<iostream>
using namespace std;
int main()
{
      int arr1[3][3]={
        {10,20,30},
        {40,50,60},
        {70,80,90}
     };
     int arr2[3][3]={
        {10,20,30},
        {40,50,60},
        {70,80,90}
     };
     int arr3[3][3]={0};
      int r,c,i;
      for(r=0;r<3;r++)
      {
        for(c=0;c<3;c++)
        {
           for(i=0;i<3;i++)
           {
            arr3[r][c]+=arr1[r][i]*arr2[i][c];
           }
        }
      }
      for(r=0;r<3;r++)
      {
        for(c=0;c<3;c++)
        {
            cout<<"\t"<<arr3[r][c];
        }
        cout<<endl;
      }
    }