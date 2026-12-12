#include<iostream>
using namespace std;

int prime(int n)
{
    if(n<2) return 0;
    for(int j=2; j*j<=n; j++)
    {
        if(n%j==0) return 0;
    }
    return 1;
}

int main()
{

    for(int i=2; i<=100; i++)
    {
        if(prime(i)) cout<<i<<"  ";}
        {
            
    }
    return 0;
}

