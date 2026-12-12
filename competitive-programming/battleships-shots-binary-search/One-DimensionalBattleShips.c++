#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool check(ll mid, ll k , ll a, ll n, vector<ll>& x)
{
    vector<ll> x2(mid+2);
    x2[0]=0, x2[mid+1] = n+1;
    for (ll i = 1; i < mid+1; i++)
    {
        x2[i] =  x[i-1];
    }
    sort(x2.begin(), x2.end());
    ll ships = 0;
    for (ll i = 0; i < mid+2; i++)
    {
        if (x2[i]-x2[i-1]-1>=a)
        {
            ships+=((x2[i]-x2[i-1]-1)+1)/(a+1);
        }
    }
    return ships < k;
}
void code()
{
    ll n, k, a; cin>>n>>k>>a;
    ll m; cin>>m;
    vector<ll> x(m);
    for (ll i = 0; i < m; i++)
    {
        cin>>x[i];
    }
    ll l = 1;
    ll r = m;
    ll ans = -1;
    while (l<=r)
    {
        ll mid = (l+r)/2;
        if (check(mid, k, a, n, x))
        {
            ans = mid;
            r = mid-1;
        }
        else
        {
            l= mid+1;
        }
        
    }
    cout<<ans<<endl;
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