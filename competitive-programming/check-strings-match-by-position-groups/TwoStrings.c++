#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    string s1, s2; cin>>s1>>s2;
    vector<ll> id(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>id[i];
    }
    if (s1==s2)
    {
        cout<<"YES\n";
        return;
    }
    map<ll, vector<char>> m;
    map<ll, vector<char>> m2;
    for (ll i = 0; i < n; i++)
    {
        m[id[i]].push_back(s1[i]);
        m2[id[i]].push_back(s2[i]);
    }
    bool is = 1;
    for(auto& [id, v]:m)
    {
        sort(v.begin(), v.end());
    }
    for(auto& [id, v]:m2)
    {
        sort(v.begin(), v.end());
    }
    if (m==m2)
    {
        cout<<"YES\n";
    }
    else
    {
        cout<<"NO\n";
        
    }
    
    
}
int main() 
{
    fastcode
    ll t = 1;
    cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}