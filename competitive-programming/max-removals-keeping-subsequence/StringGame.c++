#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool check(ll mid, string t, string p, vector<ll>& v)
{
    vector<bool> removed(t.size(), false);
    for (ll i = 0; i < mid; i++)
    {
        removed[v[i]-1] = true;
    }
    ll p1 = 0;
    ll p2 = 0;
    while (p1<t.size()&& p2 < p.size())
    {
        if (t[p1]==p[p2] && removed[p1]!=true)
        {
            p2++;
        }
        p1++;
    }
    return (p2 == p.size());
}
void code()
{
    string t, p; cin>>t>>p;
    vector<ll> v(t.size());
    for (size_t i = 0; i < t.size(); i++)
    {
        cin>>v[i];
    }
    ll l = 0;
    ll r = t.size();
    ll ans = -1;
    while (l<=r)
    {
        ll mid= (l+r)/2;
        if (check(mid,t, p, v))
        {
            ans = mid;
            l = mid+1;
        }
        else
        {
            r=mid-1;
        }
        
    }
    cout<<ans;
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