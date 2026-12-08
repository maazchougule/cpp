#include<iostream>
using namespace std;
int main()
{
int n,i,j,r;

cout<<"Enter r : ";
cin>>r;
cout<<"Enter n : ";
cin>>n;
for(i=0;i<r;i++)
{
for(j=0;j<i+1;j++)
{
cout<< n ;
cout<<" ";
n++;
}
cout<<endl;
}
}