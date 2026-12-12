#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool comp( const pair<ll, ll>& freq, const pair<ll, ll>& freq2)
{
    return freq.second<freq2.second;
}
void code()
{
    ll n; cin>>n;

    vector<ll> v(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    map<ll, ll> freq;

    for (ll i = 0; i < n; i++)
    {
        for (ll j = i+1; j < n; j++)
        {
            freq[v[i]+v[j]]++;
        }
    }
    auto count = max_element(freq.begin(), freq.end(), comp);
    cout<<count->second;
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