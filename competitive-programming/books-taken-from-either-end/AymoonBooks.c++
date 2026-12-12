#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    deque<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    ll q; cin>>q;
    priority_queue<ll> pq;
    while (q--)
    {
        char c; cin>>c;
        if (c=='L')
        {
            if (!a.empty())
            {
                pq.push(a.front());
                a.pop_front();
            }
        }
        else if (c=='R')
        {
            if (!a.empty())
            {
                pq.push(a.back());
                a.pop_back();
            }
        }
        else
        {
            if (!pq.empty())
            {
                cout<<pq.top()<<endl;
                pq.pop();
            }
            else
            {
                cout<<-1<<endl;
            }
            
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