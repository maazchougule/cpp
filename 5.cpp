#include<iostream>
using namespace std;
int five(int n)
{
if(n<=4) return false;
if(n%10==5 ) return true;
else return false;
}
int main()
{
int i;
for(i=5;i<=100;i++)
if(five(i)) cout<<i<<" ";
}
