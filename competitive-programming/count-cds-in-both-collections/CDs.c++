#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m; cin>>n>>m;
    vector<ll> a(n);
    vector<ll> b(m);
    map<ll, ll> freq;
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
        freq[a[i]]++;
    }
    for (ll i = 0; i < m; i++)
    {
        cin>>b[i];
        freq[b[i]]++;
    }
    ll cnt = 0;
    for(auto [key, val]: freq)
    {
        if (val>1)
        {
            cnt += val-1;
        }
        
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