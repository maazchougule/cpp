#include<iostream>
using namespace std;
int odd(int n)
{
if(n<=2) return false;
if(n%2!=0) return true;
else return false;
}
int main()
{
int i;
for(i=0;i<50;i++)
{
if(odd(i)) cout<<i<<" ";
}
}