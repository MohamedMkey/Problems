#include <iostream>
using namespace std;
int main() 
{
    int n, j=0, fib1=0, fib2=1;
    cin>>n;
    if (n!=1)
    {
        cout<<fib1<<" "<<fib2<<" ";
        for(int i = 0;i<n-2;i++)
        {
            int fibn=fib1+fib2;
            cout<<fibn<<" ";
            fib1=fib2;
            fib2=fibn;
        }
    }
    else
    {
        cout<<0;
    }
    return 0;
}