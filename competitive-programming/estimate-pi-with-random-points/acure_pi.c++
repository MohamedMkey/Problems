#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;
double pi_fun(double n)
{
    double nin = 0;
    for (int i = 0; i < n; i++)
    {
        double x = (double)rand()/RAND_MAX;
        double y = (double)rand()/RAND_MAX;
        if (x*x + y*y <= 1)
        {
            nin++;
        }
    }
    return 4*nin/n;
}
int main()
{
    long long n; cin>>n;
    cout<<pi_fun(n)<<endl;
    return 0;
}