#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, q; cin>>n>>q;
    map<string, ll> m;
    while (n--)
    {
        string x; cin>>x;
        ll y; cin>>y;
        m[x] = y;
    }
    
    while (q--)
    {
        string x;
        ll z; cin>>z>>x;
        if (z==1)
        {
            ll  y;cin>>y;
            m[x] += y;
        }
        else
        {
            cout<<m[x]<<endl;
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