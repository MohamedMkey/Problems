#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
ll fact(ll n)
{
    if (n==1)
    {
        return 1;
    }
    else
        return n*fact(n-1);
}
void code()
{
    ll n; cin>>n;
    cout<<fact(n);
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