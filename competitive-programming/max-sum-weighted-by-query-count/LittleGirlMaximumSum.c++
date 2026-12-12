#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, q; cin>>n>>q;
    vector<ll> v(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    sort(v.begin(), v.end(),greater<ll>());
    vector<ll> diff(n+1);
    while (q--)
    {
        ll l, r; cin>>l>>r;
        l--, r--;
        diff[l]++;
        diff[r+1]--;
    }
    vector<ll> pref(n);
    pref[0] = diff[0];
    for (ll i = 1; i < n; i++)
    {
        pref[i] = pref[i-1]+diff[i];
    }
    sort(pref.begin(), pref.end(),greater<ll>());
    ll sum = 0;
    for (ll i = 0; i < n; i++)
    {
        sum += (v[i]*pref[i]);
    }
    
    cout<<sum;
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