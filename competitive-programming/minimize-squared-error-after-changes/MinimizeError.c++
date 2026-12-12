#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k1, k2; cin>>n>>k1>>k2;
    vector<ll> a(n);
    vector<ll> b(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        cin>>b[i];
    }
    k1+=k2;
    ll E = 0;
    priority_queue<ll> d;
    for (ll i = 0; i < n; i++)
    {
        d.push(abs(a[i]-b[i]));
    }
    while(k1!=0)
    {
        ll dt = d.top();
        dt--;
        k1--;
        d.pop();
        d.push(abs(dt));
    }
    while (!d.empty())  
    {
        E+=(d.top()*d.top());
        d.pop();
    }
    
    cout<<E;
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