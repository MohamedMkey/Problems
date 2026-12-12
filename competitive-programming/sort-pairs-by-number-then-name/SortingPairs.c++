#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool comp(pair<ll, string>& p1, pair<ll, string>& p2)
{
    if (p1.first!=p2.first)
    {
        return p1.first>p2.first;
    }
    return p1.second<p2.second;
}
void code()
{
    ll n; cin>>n; 
    vector<pair<ll,string>> v(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i].second>>v[i].first;
    }
    sort(v.begin(), v.end(), comp);
    for (ll i = 0; i < n; i++)
    {
        cout<<v[i].second<<" "<<v[i].first<<endl;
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