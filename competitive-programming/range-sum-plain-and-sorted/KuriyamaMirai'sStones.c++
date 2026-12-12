#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll> v(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    vector<ll> v2(n);
    v2 = v;
    sort(v2.begin(), v2.end());
    vector<ll> pref(n);
    pref[0] = v[0];
    for (ll i = 1; i < n; i++)
    {
        pref[i] = pref[i-1]+v[i];
    }
    vector<ll> pref2(n);
    pref2[0] = v2[0];
    for (ll i = 1; i < n; i++)
    {
        pref2[i] = pref2[i-1]+v2[i];
    }
    ll m; cin>>m;
    while (m--)
    {
        ll type, l, r; cin>>type>>l>>r;
        l--;r--;
        if (type==1)
        {
            if (l==0)
            {
                cout<<pref[r];
                cout<<endl;
            }
            else
            {
                cout<<pref[r]-pref[l-1];
                cout<<endl;
            }
            }
        else
        {
            if (l==0)
            {
                cout<<pref2[r];
                cout<<endl;
            }
            else
            {
                cout<<pref2[r]-pref2[l-1];
                cout<<endl;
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