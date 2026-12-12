#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, a, b; cin>>n>>a>>b;
    vector<ll>p(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>p[i];
    }
    vector<ll>v;
    v=p;
    sort(p.begin(), p.end());
    for (ll i = 0; i < n; i++)
    {
        auto start = lower_bound(p.begin(), p.end(), (v[i]+a));
        auto end = lower_bound(p.begin(), p.end(), (v[i]+b));..
        cout<<end-start<<" ";
        start = upper_bound(p.begin(), p.end(), (v[i]-b));
        end = upper_bound(p.begin(), p.end(), (v[i]-a));
        cout<<end-start<<endl;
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