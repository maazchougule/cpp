#include<iostream>
using namespace std;
int add(int a,int b)
{
    return a+b;
}
int add(double a,double b)
{
return a+b;
}
int add(int a,int b,int c)
{
return a+b+c;
}
int main() {
cout<<"The add for two units is : "<<add(6,7)<<endl;
cout<<"The add for decimals is : "<<add(3.14,1.86)<<endl;
cout<<"The add for three integers is : "<<add(18,12,8);
}