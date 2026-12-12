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
    sort(a.begin(), a.end());
    ll m; cin>>m;
    while (m--)
    {
        ll x; cin>>x;
        auto it = upper_bound(a.begin(), a.end(), x);
        if (it !=a.end())
        {
            cout<<it-a.begin()<<endl;
        }
        else
        {
            cout<<n<<endl;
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