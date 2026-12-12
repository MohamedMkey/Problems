#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n; 
    vector<ll> a(n);
    bool is = 1;
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
        if (a[i]!=a[0]&&i!=0)
        {
            is = 0;
        }
        
    }
    if (n==1||is)
    {
        cout<<0;
        return;
    }
    ll maxi = *max_element(a.begin(), a.end());
    ll mini = *min_element(a.begin(), a.end());
    ll ans = 1e18;
    ll mn = -1;
    ll mx = -1;
    for (ll i = 0; i < n; i++)
    {
        if (a[i]==mini)
        {
            mn = i;
            if (mx!=-1)
            {
                ans = min(ans, abs(mn-mx));
            }
        }
        if (a[i]==maxi)
        {
            mx = i;
            if (mn!=-1)
            {
                ans = min(ans, abs(mn-mx));
            }
        }
        
    }
    cout<< ans;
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