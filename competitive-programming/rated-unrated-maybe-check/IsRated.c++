#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll> a(n);
    vector<ll> b(n);
    vector<ll> c(n);

    for (ll i = 0; i < n; i++)
    {
        cin>>a[i]>>b[i];
    }
    c=b;
    sort(c.begin(), c.end(),greater<ll>());
    bool Unrated = 0;
    for (ll i = 0; i < n; i++)
    {
        if (a[i]!=b[i])
        {
            cout<<"rated";
            return;
        }
        else if (b[i]!=c[i])
        {
            Unrated = 1;
        }
        
    }
    if (Unrated)
    {
        cout<<"unrated";
    }
    else
    {
        cout<<"maybe";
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