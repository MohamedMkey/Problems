#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    stack<ll> s;
    ll last = -1;
    ll cnt = 1;
    for (ll i = 1; i <= n; i++)
    {
        ll x; cin>>x;
        while(x!=cnt && !s.empty() && cnt==s.top())
        {
            s.pop();
            last = cnt;
            cnt++;
        }
        if(x!=cnt)
        {
            s.push(x);
        }
        else if(x==cnt)
        {
            last = cnt;
            cnt++;
        }
        
        
    }
    bool is = 1;
    while (!s.empty())
    {
        if (s.top()==last+1)
        {
            last = s.top();
            s.pop();
        }
        else
        {
            cout<<"NO\n";
            return;
        }
        
    }
    cout<<"YES\n";
    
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