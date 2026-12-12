#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k; cin>>n>>k;
    map <ll, pair<ll, ll>> mm;
    for (ll i = 0; i < n; i++)
    {
        ll x; cin>>x;
        if (mm.find(x)==mm.end())
        {
            mm[x] = {i, i};
        }
        else
        {
            mm[x].second = i;
        }
        
    }
    while (k--)
    {
        ll a, b; cin>>a>>b;
        if ((mm.find(a) != mm.end()&& mm.find(b)!= mm.end()) && ( (mm[a].first <= mm[b].second)))
        {
            cout<<"Yes\n";
        }
        else
        {
            cout<<"No\n";
        }
    }
    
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