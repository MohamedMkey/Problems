#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k; cin>>n>>k;
    vector<pair<ll,ll>> freq(105);
    for (ll i = 0; i < n; i++)
    {
        ll x; cin>>x;
        freq[x].first++;
        freq[x].second = i+1;
    }
    vector<ll> v;
    for (ll i = 0; i < 105; i++)
    {
        if (v.size()>=k)
        {
            break;
        }
        
        if (freq[i].first>0)
        {
            v.push_back(freq[i].second);
        }
        
    }
    if (v.size()<k)
    {
        cout<<"NO\n";
    }
    else
    {
        cout<<"YES\n";
        for (ll i = 0; i < v.size(); i++)
        {
            cout<<v[i]<<" ";
        }
        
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