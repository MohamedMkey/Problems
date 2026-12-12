#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    map<ll, ll> freq;
    for (ll i = 0; i < n; i++)
    {
        ll x; cin>>x;
        freq[x]++;
    }
    while (n)
    {
        for (auto &i : freq)
        {
            if (i.second>0)
            {
                cout<<i.first<<" ";
                i.second--;
                n--;
            }
            
        }
        cout<<endl;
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