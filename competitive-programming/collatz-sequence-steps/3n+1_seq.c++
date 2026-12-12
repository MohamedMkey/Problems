#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
ll seq(ll n)
{
    if (n<=1)
    {
        return 1;
    }
    if (n%2==0)
    {
        return 1 + seq(n/2);
    }
    else
    {
        return 1 + seq((3*n)+1);
    }
}
void code()
{
    ll n; cin>> n;
    cout<<seq(n);
}
int main() 
{
    fastcode
    ll t = 1;
    //cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}