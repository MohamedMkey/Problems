#include <iostream>
#include <cmath>
using namespace std;
double square_root(double a, double aps = 1e-6)
{
    if (a==0.0)
    {
        return 0;
    }
    double x=1.0; 
    while (abs(x*x-a)>=aps)
    {
        x= 0.5*(x+a/x);
    }
    return x;
}
int main()
{
    long long n; cin>>n;
    cout<<square_root(n)<<endl;
    return 0;
}