#include <iostream>
using namespace std;
double fun (double x)
{
    return x*x;
}
double integration(double a, double b, int n)
{
    double h = (b-a) / n;
    double sum = 0;
    for (int i = 1; i < n; i++)
    {
        sum += fun(a + (i * h));
    }
    return (fun(a) + fun(b) + (2*sum)) * (h/2);
}
int main()
{
    double a = 0;
    double b = 4;
    int n = 4;
    cout<< "integration: " <<integration(a, b, n);
}