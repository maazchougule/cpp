//5=5*4*3*2 5*4!
#include<iostream>
using namespace std;
int fact(int n)
{
    if(n<1) return 1;
return fact (n-1)*(n);
}
int main()
{
int a;
cout<<"Enter The number : ";
cin>>a;
cout<<fact(a);

}