#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, d; cin>>n>>d;
    vector<pair<ll, ll>> money_friendship(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>money_friendship[i].first>>money_friendship[i].second;
    }
    ll l = 0, r =0;
    ll mx = -1;
    ll sum = 0;
    sort(money_friendship.begin(), money_friendship.end());
    while (r < n)
    {
        sum += money_friendship[r].second;
        while (money_friendship[r].first-money_friendship[l].first >= d)
        {
            sum -= money_friendship[l].second;
            l++;
        }
        r++;
        mx = max(sum, mx);
    }
    cout<<mx<<endl;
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