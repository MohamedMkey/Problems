#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool check(ll k, ll n,vector<ll>&li, vector<ll>&ri)
{
    ll t_l = 0, t_r = 0;
    for (ll i = 0; i < n; i++)
    {
        ll t_ltr = t_l - k, t_rr = t_r + k;
        t_l = li[i];
        t_r = ri[i];
        if (max(t_l, t_ltr) > min(t_r, t_rr))
        {
            return false;
        }
        t_l = max(t_l, t_ltr);
        t_r = min(t_r, t_rr);
        
    }
    return true;
}
void code()
{
    ll n; cin>>n;
    vector<ll>li(n);
    vector<ll>ri(n); 
    for (ll i = 0; i < n; i++)
    {
        cin>>li[i]>>ri[i];
    }
    
    ll l=0, r=1e9;
    ll ans = 0;
    while (l<=r)
    {
        ll k = (l+r)/2;
        if (check(k, n, li, ri))
        {
            ans = k;
            r = k-1;
        }
        else
        {
            l = k+1;
        }
    }
    cout<<ans<<endl;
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