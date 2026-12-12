#include <iostream>
using namespace std;
int main() 
{
    long long n,k;cin>>n>>k;
    long long count=0, min=2e9;
    for (int i = 0; i < n; i++)
    {
        long long x; cin>>x;
        if (x<min)
        {
            min=x;
        }
        count++;
        if (count==k|| i==n-1)
        {
            cout<<min<<" ";
            count=0;
            min=2e9;
        }
    }
    
    return 0;
}