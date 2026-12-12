#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    deque<ll> v(n);
    for(ll i = 0; i<n; i++)
    {
        cin>>v[i];
    }
    sort(v.begin(), v.end());
    if ((v[n-1]-v[n-2]) > (v[1]-v[0]))
    {
        v.pop_back();
        n--;
    }
    else
    {
        v.pop_front();
        n--;
    }
    cout<<v[n-1]-v[0];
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