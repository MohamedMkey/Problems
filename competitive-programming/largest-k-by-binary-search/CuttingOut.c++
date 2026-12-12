#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool check(map<ll, ll>& freq, ll k, ll x, vector<ll>& ans)
{
    ll sum = 0;
    for (auto e : freq)
    {
        sum += e.second/x;
    }
    if  (sum >= k)
    {
        vector<ll> tans;
        for (auto e : freq)
        {
            sum += e.second/x;
            for (ll i = 0; i < (e.second/x); i++)
            {
                tans.push_back(e.first);
                if (tans.size()==k)
                {
                    break;
                }
                
            }
            if (tans.size()==k)
            {
                break;
            }
        }
        ans = tans;
        return true;
    }
    return false;
    }
void code()
{
    ll n, k; cin>>n>>k;
    vector<ll> s(n);
    map<ll, ll> freq;
    for (ll i = 0; i < n; i++)
    {
        cin>>s[i];
        freq[s[i]]++;
    }
    ll l = 1, r = 2e5;
    vector<ll> ans;
    while (l<=r)
    {
        ll mid = (l+r)/2;
        if (check(freq, k, mid, ans))
        {
            l = mid+1;
        }
        else
        {
            r = mid-1;
        }
    }
    for(auto e:ans)
    {
        cout<<e<<" ";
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