#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
ll log2(ll n)
{
    if (n<=1)
    {
        return 0;
    }
    return 1 + log2(n/2);
}
void code()
{
    ll n; cin>>n; 
    cout<<log2(n);
}
int main() 
{
    fastcode
    ll t = 1;
   // cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}