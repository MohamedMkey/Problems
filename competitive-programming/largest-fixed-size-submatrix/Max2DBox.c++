#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n , m, x, y; cin>>n>>m>>x>>y;
    vector<vector<ll>> v(n+1, vector<ll>(m+1));
    for (ll i = 1; i <= n; i++)
    {
        for (ll j = 1; j <= m; j++)
        {
            cin>>v[i][j];
        }
    }
    vector<vector<ll>> pref(n+1, vector<ll>(m+1));
    for (ll i = 1; i <= n; i++)
    {
        for (ll j = 1; j <= m; j++)
        {
            pref[i][j] = v[i][j] + pref[i-1][j] + pref[i][j-1] - pref[i-1][j-1];
        }
    }
    ll maxi = LLONG_MIN;
    for (ll i = x; i <= n; i++)
    {
        for (ll j = y; j <= m; j++)
        {
            ll sum = pref[i][j] - pref[i-x][j] - pref[i][j-y] + pref[i-x][j-y];
            maxi = max(maxi, sum);
        }
    }
    cout<< maxi;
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