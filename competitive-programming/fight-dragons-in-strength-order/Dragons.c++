#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll s, n; cin>>s>>n;
    vector<pair<ll, ll>> x(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>x[i].first>>x[i].second;
    }
    sort(x.begin(), x.end());
    for (ll i = 0; i < n; i++)
    {
        if (x[i].first<s)
        {
            s+=x[i].second;
        }
        else
        {
            cout<<"NO";
            return;
        }
    }
    cout<<"YES";
    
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