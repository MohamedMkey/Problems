#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector <ll> v(n);
    map <ll, ll> freq;
    ll sum = 0;
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i];
        freq[v[i]]++;
        sum+=v[i];
    }
    vector <ll> idx;
    for (ll i = 0; i < n; i++)
    {
        ll sumt = sum;
        ll x = v[i];
        sumt-= x;
        freq[x]--;
        if(sumt % 2 == 0 && freq[sumt/2] > 0)
        {
            idx.push_back(i+1);
        }
        freq[x]++;
    }
    cout<<idx.size()<<endl;
    for(auto e: idx)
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