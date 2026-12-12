#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k; cin>>n>>k;
    map<ll, ll> freq;
    ll sum = 0;
    for (ll i = 0; i < n; i++)
    {
        ll a; cin>>a;
        sum += freq[k-a];
        freq[a]++;
    }
    
    cout<<sum;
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