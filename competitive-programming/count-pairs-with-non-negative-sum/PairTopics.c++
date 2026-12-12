#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll>a(n);
    for (ll i = 0; i < n; i++)
    {
        ll x; cin>>x;
        a[i] += x;
    }
    for (ll i = 0; i < n; i++)
    {
        ll x; cin>>x;
        a[i] -= x;
    }
    sort(a.begin(), a.end());
    ll count = 0;
    for (ll i = 0; i < n; i++)
    {
        auto it = upper_bound(a.begin()+i+1, a.end(), (-1*a[i]));
        count +=( a.end()-it);
    }
    
    cout<<count;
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