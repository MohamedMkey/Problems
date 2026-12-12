#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k; cin>>n>>k;
    deque<ll>q;
    set <ll> s;
    for (ll i = 0; i < n; i++)
    {
        ll x; cin>>x;
        if (s.find(x)!=s.end())
        {
            continue;
        }
        
        if (q.empty() || q.size() < k)
        {
            s.insert(x);
        }
        else
        {
            s.erase(q.front());
            q.pop_front();
            s.insert(x);
        }
        q.push_back(x);
    }
    cout<<s.size()<<endl;
    while (!q.empty())
    {
        cout<<q.back()<<" ";
        q.pop_back();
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