#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m; cin>>n>>m;
    vector <ll> a(n);
    vector <ll> freq(m*2);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    sort(a.begin(), a.end());
    for (ll i = 0; i < n; i++)
    {
        freq[a[i]+m]++;
    }
    for (ll i = 0; i < m*2; i++)
    {
        if(freq[i]==0)
        {
            cout<<i-m<<endl;
            return;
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