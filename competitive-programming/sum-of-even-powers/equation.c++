#include <iostream>
using namespace std;
long long equation (long long x, long long n)
{
    long long count =0, z=1, s=0;
    for (size_t i = 0; i < n; i++)
    {
        z*=x;
        count++;
        if (count==2)
        {
            s+=z;
            count=0;
        }
    }
    return s;
}
int main() 
{
    long long x, n; cin>>x>>n;
    cout<<equation(x, n);
    return 0;
}