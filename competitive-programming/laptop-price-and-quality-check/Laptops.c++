#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    map <ll, ll> m;
    for (int i = 0; i < n; i++)
    {
        ll x, y; cin>>x>>y;
        m.insert({x, y});
    }
    for (auto it = m.begin(); it != --m.end(); it++)
    {
        if ( it->second >= next(it)->second )
        {
            cout<<"Happy Alex";    
            return;
        }
        
    }
    cout<<"Poor Alex";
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