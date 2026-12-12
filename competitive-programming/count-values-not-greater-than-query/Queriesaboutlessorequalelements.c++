#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m; cin>>n>>m;
    vector<ll>a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    sort(a.begin(), a.end());
    vector<ll>b(m);
    for (ll i = 0; i < m; i++)
    {
        cin>>b[i];
    }
    for (ll i = 0; i < m; i++)
    {
        auto it = upper_bound(a.begin(), a.end(), b[i]);
        if (it !=a.end())
        {
            cout<<it-a.begin()<<" ";
        }
        else
        {
            cout<<n<<" ";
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