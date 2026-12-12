#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, b, d; cin>>n>>b>>d;
    vector<ll> a(n);
    ll total_size = 0;
    ll waste_count = 0;
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
        if (a[i]<=b)
        {
            total_size += a[i];
        }
        if (total_size > d)
        {
            waste_count++;
            total_size = 0;
        }
    }
    cout<<waste_count;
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