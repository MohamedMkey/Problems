#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    vector<ll> pref(n);
    pref[0] = a[0];
    for (ll i = 1; i < n; i++)
    {
        pref[i] = a[i] + pref[i-1];
    }
    ll m; cin>>m;
    for (ll i = 0; i < m; i++)
    {
        ll x; cin>>x;
        auto it = lower_bound(pref.begin(), pref.end(), x);
        cout<<it-pref.begin()+1<<endl;
    }
    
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