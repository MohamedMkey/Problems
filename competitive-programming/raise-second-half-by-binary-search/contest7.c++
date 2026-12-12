#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool check(vector<ll>& a, ll mid, ll n, ll k)
{
    ll cnt = 0;
    for (ll i = n/2; i < n; i++)
    {
        if (a[i]<= mid)
        {
            cnt+=mid-a[i];
            if (cnt>k)
            {
                return false;
            }
            
        }
    }
    return k>=cnt;
}
void code()
{
    ll n, k; cin>>n>>k;
    vector<ll>a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    sort(a.begin(), a.end());
    ll l = 1, r = 1e18, ans = 0;
    while (l<=r)
    {
        ll mid = (l+r)/2;
        if (check(a, mid, n, k))
        {
            l = mid+1;
            ans = mid;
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