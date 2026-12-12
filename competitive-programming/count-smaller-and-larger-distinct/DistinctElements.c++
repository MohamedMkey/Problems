#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, q; cin>>n>>q;
    vector<ll> v;
    for (ll i = 0; i < n; i++)
    {
        ll x; cin>>x;
        if (find(v.begin(), v.end(), x)==v.end())
        {
            /* code */
            v.push_back(x);
        }
        
    }
    sort(v.begin(), v.end());
    while (q--)
    {
        ll x; cin>>x;
        cout<<lower_bound(v.begin(), v.end(),x)-v.begin()<<" "<<(v.end()-upper_bound(v.begin(), v.end(),x))<<endl;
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