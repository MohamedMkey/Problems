#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, q; cin>>n>>q;
    deque<ll> d(n);
    deque<ll> v;
    for (ll i = 0; i < n; i++)
    {
        cin>>d[i];
    }
    v = d;
    sort(v.begin(), v.end());
    vector<pair<ll, ll>> vp(n-1);
    for (size_t i = 0; i < n-1; i++)
    {
        ll first = d[0];
        ll second = d[1];
        vp[i].first = first;
        vp[i].second = second;
        d.pop_front();
        d.pop_front();
        if (first > second)
        {
            d.push_front(first);
            d.push_back(second);
        }
        else
        {
            d.push_front(second);
            d.push_back(first);
        }
    }
    
    while (q--)
    {
        ll m; cin>>m;
        if (m<=n-1)
        {
            cout<<vp[m-1].first<<" "<<vp[m-1].second<<endl;
        }
        else
        {
            cout<<v[n-1]<<" "<<d[((m-1)%(n-1))+1]<<endl;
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