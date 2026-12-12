#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool comp(pair<string, ll>& p1, pair<string, ll>& p2)
{
    if(p1.second==p2.second)
        return p1.first<p2.first;
    return p1.second>p2.second;
}
void code()
{
    ll n; cin>>n;
    map <string, ll> cup;
    while (n--)
    {
        ll m; cin>>m;
        ll points = 1000;
        while (m--)
        {
            string cf; cin>>cf;
            cup[cf]+=points;
            points = round( points*0.9);
        }
    }
    vector<pair<string, ll>> v;
    for(auto [key, val]: cup)
    {
        v.push_back({key, val});
    }
    sort(v.begin(), v.end(), comp);
    cout<<v[0].first<<endl;
    for(auto [key, val]: v)
    {
        cout<<key << " " << val<<endl;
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