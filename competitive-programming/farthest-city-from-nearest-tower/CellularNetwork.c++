#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m; cin>>n>>m;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    vector<ll> b(m);
    for (ll i = 0; i < m; i++)
    {
        cin>>b[i];
    }
    vector<ll> r;
    for (ll i = 0; i < n; i++)
    {
        auto it = lower_bound(b.begin(), b.end(), a[i]);
        ll mn = 1e18; 
        
        if (it != b.end()) 
        {
            mn = min(mn, *it - a[i]);
        }
        if (it != b.begin()) 
        {
            mn = min(mn, a[i] - *(it - 1));
        }
        r.push_back(mn);
    }
    sort(r.begin(),r.end(),  greater<ll>());
    cout<<r[0];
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