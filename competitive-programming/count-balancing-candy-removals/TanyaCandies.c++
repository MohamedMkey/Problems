#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n; 
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    if (n==1)
    {
        cout<<1;
        return;
    }
    
    vector<ll> prefodd(n);
    prefodd[0] = a[0];
    for (ll i = 1; i < n; i++)
    {
        if ((i+1) % 2 != 0)
        {
            prefodd[i] = prefodd[i-1]+a[i];
        }
        else
        {
            prefodd[i] = prefodd[i-1];
            
        }
        
    }
    vector<ll> prefeven(n);
    prefeven[1] = a[1];
    for (ll i = 2; i < n; i++)
    {
        if ( (i+1) % 2 == 0)
        {
            prefeven[i] = prefeven[i-1]+a[i];
        }
        else
        {
            prefeven[i] = prefeven[i-1];
            
        }
    }
    ll cnt = 0;
    for (ll i = 0; i < n; i++)
    {
        ll odd ;
        ll even;
        if (i!=0)
        {
            odd = prefodd[i-1]+(prefeven[n-1]-prefeven[i]);
            even = prefeven[i-1]+(prefodd[n-1]-prefodd[i]);
        }
        else
        {
            odd = (prefeven[n-1]-prefeven[i]);
            even = (prefodd[n-1]-prefodd[i]);
            
        }
        if (odd==even)
        {
            cnt++;
        }
        
    }
    cout<<cnt;
    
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