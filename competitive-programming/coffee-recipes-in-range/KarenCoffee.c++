#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k, q; cin>>n>>k>>q;
    vector<ll> diff(200001);
    while (n--)
    {
        ll l , r; cin>>l>>r;
        l--, r--;
        diff[l]++;
        diff[r+1]--;
    }
    vector<ll> pref(200000);
    pref[0] = diff[0];
    for (ll i = 1; i < 200000; i++)
    {
        pref[i] = pref[i-1] + diff[i];
    }
    for (ll i = 0; i < 200000; i++)
    {
        if (pref[i]>=k)
        {
            pref[i] = 1;
        }
        else
        {
            pref[i] = 0;
        }
        
    }
    vector<ll> pref2(200000);
    pref2[0] = pref[0];
    for (ll i = 1; i < 200000; i++)
    {
        pref2[i] = pref2[i-1] + pref[i];
    }
    while (q--)
    {
        ll a, b; cin>>a>>b;
        a--, b--;
        if (a==0)
        {
            cout<<pref2[b]<<endl;
        }
        else
            cout<<pref2[b]-pref2[a-1]<<endl;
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