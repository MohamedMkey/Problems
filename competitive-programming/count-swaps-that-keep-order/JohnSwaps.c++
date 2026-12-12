#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll> a(n);
    map<ll, ll> freq;
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
        freq[a[i]]++;
        
    }
    ll cnt = ((n)*(n-1))/2;
    bool is = 0; 
    for (auto [k, v] : freq)
    {
        ll count =0; 
        if(v>1)
        {
            is = 1;
            count+=v;
            cnt -= (count*(count-1))/2;
        }
    }
    if(is)
        cnt++;
    cout<<cnt<<endl;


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