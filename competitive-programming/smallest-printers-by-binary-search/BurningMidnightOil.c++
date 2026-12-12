#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool check(ll mid, ll n, ll k)
{
    ll count = 0;
    while (mid!=0)
    {
        count+= mid;
        mid/=k;
    }
    return count>=n;
}
void code()
{
    ll n, k; cin>>n>>k;
    ll l=1, r = n, ans = 1;
    while (l<=r)
    {
        ll mid = (l+r)/2;
        if (check(mid, n, k))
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