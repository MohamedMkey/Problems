#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string s; cin>>s;
    ll n = s.size();
    vector<ll> pref(n);
    ll count = 0;
    for (ll i = 0; i < n-1; i++)
    {
        if (s[i]==s[i+1])
        {
            count++;
        }
        pref[i] = count;
    }
    pref[n-1] = pref[n-2];
    ll m; cin>>m;
    while (m--)
    {
        ll l, r; cin>>l>>r;
        l--, r--;
        if(l==0)
        cout<<pref[r-1]<<endl;
        else
        {
            cout<<pref[r-1]-pref[l-1]<<endl;
            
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