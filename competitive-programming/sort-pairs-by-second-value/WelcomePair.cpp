#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
struct com
{
    bool operator()(pair<int, int> l, pair<int, int> r)
    {
        return l.second > r.second;
    }
};

void code()
{
    vector<pair<int, int>>vp;
    int n; cin>>n;
    for (int i = 0; i < n; i++)
    {
        int x, y;
        cin>>x>>y;
        vp.push_back({x, y});
    }
    sort(vp.begin(), vp.end(),com());
    for (int i = 0; i < n; i++)
    {
        cout<<vp[i].first<<" ";
        cout<<vp[i].second<<endl;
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