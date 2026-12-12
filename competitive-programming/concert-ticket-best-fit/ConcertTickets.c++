#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m; cin>>n>>m;
    multiset<ll> s;
    for (ll i = 0; i < n; i++)
    {
        ll x; cin>>x;
        s.insert(x);
    }
    for (ll i = 0; i < m; i++)
    {
        
        ll x; cin>>x;
        auto it = s.upper_bound(x);
        if (it!=s.begin())
        {
            it--;
            cout<<*it<<endl;
            s.erase(it);
        }
        else
        {
            cout<<-1<<endl;
        }
        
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