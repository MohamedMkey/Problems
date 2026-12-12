#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k , m; cin>>n>>k>>m;
    vector<string> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    map <string, ll> words;
    for (ll i = 0; i < n; i++)
    {
        ll x; cin>>x;
        words[a[i]] = x;
    }
    while (k--)
    {
        ll x; cin>>x;
        ll mn = 1e9+1;
        vector<ll> id;
        while (x--)
        {
            ll idx; cin>>idx;
            id.push_back(idx);
            mn = min(mn, words[a[idx-1]]);
        }
        for(auto e : id)
        {
            words[a[e-1]] = mn;
        }
    }
    ll cnt = 0;
    while (m--)
    {
        string x; cin>>x;
        cnt+= words[x];
    }
    cout<<cnt;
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