#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>
#include <queue>
#include <stack>
#include <deque>
#include <utility>
#include <numeric>
#include <iomanip>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool check (ll k, ll s, ll n, vector <ll> a)
{
    vector<ll> costs(n);
    ll sum =0;
    for(ll i = 1; i<=n; i++)
    {
        costs[i-1]+=a[i-1]+(i*k);
    }
    sort(costs.begin(), costs.end());
    for (ll i = 0; i < k; i++)
    {
        sum += costs[i];
    }
    
    return sum<=s;
}
void code()
{
    ll n, s; cin >> n>>s;
    vector <ll>a(n);
    for(int i = 0;i<n;i++)
    {
        cin >> a[i];
    }
    ll l= 0;
    ll r= n;
    ll ans=0;
    while(l<=r)
    {
        ll k = (l+r)/2;
        if(check(k, s, n, a))
        {
            l=k+1;
            ans=k;
        }
        else
        {
            r=k-1;
        }
    }
    vector<ll> sums(n);
    ll sum =0;
    for(ll i = 1; i<=n; i++)
    {
        sums[i-1]+=a[i-1]+(i*ans);
    }
    sort(sums.begin(), sums.end());
    for (ll i = 0; i < ans; i++)
    {
        sum += sums[i];
    }
    cout<<ans << " " <<sum<< endl;
}
int main() 
{
    fastcode
    ll t = 1;
   // cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}