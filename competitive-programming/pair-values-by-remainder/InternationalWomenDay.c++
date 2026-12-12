#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k; cin>>n>>k;
    vector<ll> v(n);
    map<ll, ll> freq;
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i];
        freq[v[i]%k]++;
    }
    ll count = 0;
    for (auto& e: freq)
    {
        for(auto& r:freq)
        {
            while ((e.first+r.first == k || e.first+r.first == 0) && (e.second>0 && r.second>0)  )
            {
                if ((e.first == r.first && r.second < 2))
                {
                    break;
                }
                
                count+=2;
                e.second--;
                r.second--;
                
            }
            
        }
    }
    cout<<count;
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