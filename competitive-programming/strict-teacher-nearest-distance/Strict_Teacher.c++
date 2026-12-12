#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m, q;
    cin>> n>> m>>q;
    vector<ll>b(m);
    for (ll i = 0; i < m; i++)
    {
        cin>>b[i];
    }
    sort(b.begin(), b.end());
    for (ll i = 0; i < q; i++)
    {
        ll x; cin>>x;
        auto it = lower_bound(b.begin(), b.end(), x);
        if (it == b.end())
        {
            cout<<n-b[m-1]<<endl;
        }
        else if (it == b.begin())
        {
            cout<<b[0]-1<<endl;
        }
        else
        {
            cout<<(*it - (b[it-b.begin()-1]))/2<<endl;
        }
        
    }
    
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