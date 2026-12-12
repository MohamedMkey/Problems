#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, q; cin>>n>>q;
    vector <ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    sort(a.begin(), a.end(), greater<ll>());
    vector <ll> pref(n);
    pref[0]= a[0];
    for (ll i = 1; i < n; i++)
    {
        pref[i] = pref[i-1]+a[i];
    }
    while (q--)
    {
        ll x; cin>>x;
        auto it = lower_bound(pref.begin(), pref.end(), x);
        (it != pref.end())? cout<<(it - pref.begin())+1: (pref[n-1]<x)?cout<<-1 : cout<<n;
        cout<<endl;
    }
    
}
int main() 
{
    fastcode
    ll t = 1;
    cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}