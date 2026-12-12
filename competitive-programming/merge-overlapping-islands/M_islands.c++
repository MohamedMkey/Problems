#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m; cin>>n>>m;
    vector<pair<ll, ll>> v(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i].first>>v[i].second;
    }
    sort(v.begin(), v.end());
    vector<ll> vl;
    vector<ll> vr;
    for (ll i = 0; i < n; i++)
    {
        ll l = v[i].first , r = v[i].second; 
        if (vl.empty())
        {
            vl.push_back(l);
            vr.push_back(r);
        }
        else
        {
            if (l<vl.back()&& r >=vl.back())
            {
                vl.back()= l;
            }
            else if (l>=vl.back() && l<=vr.back()&&vr.back() < r)
            {
                vr.back() = r;
            }
            else if (l>vr.back())
            {
                vl.push_back(l);
                vr.push_back(r);
            }
            
        }
        
    }
    // for (auto &i : vl)
    // {
    //     cout<<i<<" ";
    // }
    // cout<<endl;
    // for (auto &i : vr)
    // {
    //     cout<<i<<" ";
    // }
    // cout<<endl;
    
    ll q; cin>>q;
    while (q--)
    {
        ll l, r; cin>>l>>r;
        ll u = min(l, r);
        ll v = max(l, r);
        auto ridx = lower_bound(vr.begin(), vr.end(), v);
        if ( ridx != vr.end() && u >= vl[ridx-vr.begin()])
        {
            cout<<"YES\n";
        }
        else
        {
            cout<<"NO\n";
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