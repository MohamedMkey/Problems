#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool check(ll n, ll k, ll mid, vector<ll>& t)
{
    ll cnt =0;
    for (ll i = 0; i < n; i++)
    {
        if (t[i]<=mid)
        {
            cnt++;
            mid--;
            i++;
        }
    }
    return cnt >= k;
}
void code()
{
    ll n, k; cin>>n>>k;
    vector<ll> t(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>t[i];
    }
    if ((n+1)/2 < k)
    {
        cout<<-1;
        return;
    }
    
    ll l = 1, r = 1e18, ans = -1;
    while (l<=r)
    {
        ll mid = (l+r)/2;
        if (check(n, k, mid, t))
        {
            r = mid-1;
            ans = mid;
        }
        else
        {
            l = mid+1;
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