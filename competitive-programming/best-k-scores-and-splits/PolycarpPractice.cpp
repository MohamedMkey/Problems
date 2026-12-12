#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k; cin>>n>>k;
    vector<ll> a(n);
    vector<ll> mx;
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    mx = a;
    sort(mx.begin(), mx.end(), greater<>());
    ll sum = 0;
    for (ll i = 0; i < k; i++)
    {
        sum+=mx[i];
    }
    cout<<sum<<endl;
    vector<ll>pos;
    ll count = 1;
    if (k==1)
    {
        cout<<n;
        return;
    }
    
    for (ll i = 0; i < n; i++)
    {
        if (pos.size()==k-1)
        {
            pos.push_back( n-i);
            break;
        }
        
        for (ll j = 0; j < k; j++)
        {
            if (a[i]==mx[j])
            {
                pos.push_back(count);
                count = 0;
                mx[j] = -1;
                break;
            }
        }
        count++;
        
    }
    for(auto e: pos)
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