#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
int fib(int n)
{
    if (n==1)
    {
        return 0;
    }
    if (n==2)
    {
        return 1;
    }
    return fib(n-1)+fib(n-2);
}
void code()
{
    int n; cin>>n;
    cout<<fib(n);
}
int main() 
{
    fastcode
    ll t = 1;
 //   cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}