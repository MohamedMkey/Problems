#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m; cin>>n>>m;
    set <ll> s;
    vector <ll> v (n+1, 0);
    for (ll i = 1; i <= n; i++)
    {
        s.insert(i);
    }
    for (ll i = 0; i < m; i++)
    {
        ll l, r, x; cin>>l>>r>>x;
        auto it = s.lower_bound(l);
        while (it!=s.end() && *it <= r)
        {
            if (*it != x)
            {
                v[*it] = x;
                it = s.erase(it);
            }
            else
            {
                it++;
            }
            
        }
    }
    for (int i = 1; i < n+1; i++)
    {
        cout<< v[i]<<" ";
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