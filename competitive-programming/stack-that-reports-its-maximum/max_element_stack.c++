#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    stack<pair<ll,ll>> s;
    while (n--)
    {
        ll c; cin>>c;
        if (c==1)
        {
            ll x; cin>>x;

            if (s.empty())
            {
                s.push({x, x});
            }
            else
            {
                s.push({x, max(x, s.top().second)});
            }
        }
        else
        {
            if (!s.empty())
            {
                s.pop();
            }
        }
        
        cout<<s.top().second<<"\n";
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