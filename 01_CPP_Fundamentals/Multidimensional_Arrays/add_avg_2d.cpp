#include<iostream>
using namespace std;
int main()
{
    int avg, total=0;
      int arr[3][3]={
        {10,20,30},
        {40,50,60},
        {70,80,90}
     };
      int r,c;
     for(r=0;r<3;r++)
     {
        for(c=0;c<3;c++)
        {
            total+=arr[r][c];
        }
     }
     avg=total/9;
     cout<<"Your total is "<<total<<endl;
     cout<<"Your average is "<<avg<<endl;

}