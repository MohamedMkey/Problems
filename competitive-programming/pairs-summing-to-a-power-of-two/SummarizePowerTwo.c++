#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll> a(n);
    map<ll, ll> m;
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
        m[a[i]]++;
    }
    
    ll cnt = 0;
    for (ll i = 0; i < n; i++)
    {
        bool is = 1;
        for (ll j = 0; j <= 30; j++)
        {
            if ((((pow(2, j)-a[i]!=a[i])&&m.find(pow(2, j)-a[i]) !=m.end() && m.find(pow(2, j)-a[i])->second > 0)||((pow(2, j)-a[i]==a[i])&&m.find(pow(2, j)-a[i]) !=m.end() &&m.find(pow(2, j)-a[i])->second > 1)))
            {
                is = 0;
                break;
            }
            
            
        }
        if (is)
        {
            cnt++;
            
        }
        
    }
    
    cout<<cnt;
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