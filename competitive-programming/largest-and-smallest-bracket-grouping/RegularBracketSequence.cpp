#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll> a(n);
    ll mx = 0;
    for (size_t i = 0; i < n; i++)
    {
        cin>>a[i];
        mx+=a[i];
    }
    sort(a.begin(), a.end(), greater<>());
    if (n==1)
    {
        cout<<mx<<" "<<mx<<endl;
    }
    else
    cout<<max(((mx+1)/2), a[0])<<" "<<mx<<endl;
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