#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m; cin>>n>>m;
    vector <ll> f(m);
    for (ll i = 0; i < m; i++)
    {
        cin>>f[i];
    }
    sort(f.begin(), f.end());
    ll l = 0, r = n-1;
    ll mn = 1e9;
    while (r < m)
    {
        mn = min((f[r]-f[l]), mn);
        l++, r++;
    }
    cout<<mn;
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