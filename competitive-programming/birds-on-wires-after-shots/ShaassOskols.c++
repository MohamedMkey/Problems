#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll>a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    ll m; cin>>m;
    vector<pair<ll, ll>>v(m);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i].first>>v[i].second;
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