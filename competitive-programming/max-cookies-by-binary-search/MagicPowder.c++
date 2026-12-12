#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool can (ll mid, vector<ll>& a, vector<ll>& b, ll k)
{
    ll need = 0;
    for (ll i = 0; i < a.size(); i++)
    {
        if ((a[i]*mid)<= b[i])
        {
            continue;
        }
        else
        {
            if (need > k)
            {
                return false;
            }
            need += ( (a[i]*mid) - (b[i]));
            
        }
    }
    return need <= k;
}
void code()
{
    ll n, k;cin>>n>>k;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    vector<ll> b(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>b[i];
    }

    ll l = 0, r = 2e9;
    ll ans = 0;
    while (l <= r)
    {
        ll mid = (l+r)/2;
        if (can(mid, a, b, k))
        {
            ans = mid;
            l = mid+1;
        }
        else
        {
            r = mid-1;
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