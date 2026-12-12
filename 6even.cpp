#include<iostream>
using namespace std;
int even(int n)
{
if(n<=1) return false;

    if(n%2==0) return true;
    else return false;


}
int main()
{
int j;
for(j=2;j<=100;j++)
if(even(j)) cout<<j<<" ";
return 0;
}