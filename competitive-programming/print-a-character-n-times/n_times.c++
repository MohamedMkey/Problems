#include <iostream>
using namespace std;
void equation (long long n, char c)
{
    for (size_t i = 0; i < n; i++)
    {
        cout<<c<<" ";
    }
}
int main() 
{
    int t; cin>>t;
    while (t)
    {
        long long  n; cin>>n;
        char c; cin>>c;
        equation(n, c);
        cout<<endl;
        t--;
    }
    return 0;
}