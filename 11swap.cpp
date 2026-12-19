#include<iostream>
using namespace std;
void swp(int *a,int *b)
{
int temp=*a;
*a=*b;
*b=temp;
}
int main()
{
int x,y;
cout<<"Enter Numbers : ";
cin>>x>>y;
swp(&x,&y) ;
cout<<"After swap : "<<x<<"\t"<<y;
}