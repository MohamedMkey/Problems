#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m, k; cin>>n>>m>>k;
    vector<ll>a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    multiset<ll> ms;
    for (ll i = 0; i < m; i++)
    {
        ms.insert(a[i]);
    }
    vector<ll>b;
    ll l=0;
    while (l<n-m)
    {
        auto it = ms.begin();
        ll r = m+l;
        b.push_back(*it);
        ms.erase(it);
        ms.insert(a[r]);
        l++;
    }
    while (!ms.empty())
    {
        auto it = ms.begin();
        b.push_back(*it);
        ms.erase(it);
        
    }
    
    cout<<b[k-1]<<endl;
    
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