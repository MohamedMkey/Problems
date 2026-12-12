#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector <ll> v (n);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    set<ll> s1;
    vector <bool> v2 (n, false);
    for (ll i = 0; i < n; i++)
    {
        if (s1.find(v[i])==s1.end())
        {
            s1.insert(v[i]);
            v2[i] = 1;
        }
    }
    set<ll> s;
    ll count = 0;
    for (ll i = n-1; i >=0; i--)
    {
        if (s.find(v[i])==s.end())
        {
            s.insert(v[i]);
        }
        if (v2[i])
        {
            count += s.size();
        }
    }
    cout<<count<<endl;
    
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