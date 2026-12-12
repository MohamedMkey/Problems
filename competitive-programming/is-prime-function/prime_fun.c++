#include <iostream>
using namespace std;
bool is_prime(int n)
{
    if (n==1)
    {
        return false;
    }
    for (long long i = 2; i*i <= n; i++)
    {
        if (i==n)
        {
            continue;
        }
        
        if (n%i==0)
        {
            return false;
        }
    }
    return true;
}
int main() 
{
    int t; cin>>t;
    while (t)
    {
        int n; cin>>n;
        (is_prime(n))?cout<<"YES"<<endl:cout<<"NO"<<endl;
        t--;
    }
    return 0;
}