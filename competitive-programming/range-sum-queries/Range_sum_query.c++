#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, q; cin>>n>>q;
    vector<ll> v(n+1);
    vector<ll> freq(n+1);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    freq[0] = v[0];
    for (ll i = 1; i < n; i++)
    {
        freq[i] += freq[i-1]+v[i];
    }
    
    while (q--)
    {
        ll l, r; cin>>l>>r;
        l--;r--;
        if (l==0)
        {
            cout<<freq[r]<<endl;
        }
        else
        {
            cout<<(freq[r] - freq[l-1])<<endl;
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