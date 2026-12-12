#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, sum = 0; 
    cin>>n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
        sum+=a[i];
    }
    sort(a.begin(), a.end(), greater<ll>());
    ll me = 0;
    ll count = 0;
    for (ll i = 0; i < n; i++)
    {
        me+=a[i];
        sum-=a[i];
        count++;
        if (me>sum)
        {
            cout<<count;
            break;
        }
        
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