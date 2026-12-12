#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code(vector<ll>& a)
{
    ll L, R; cin>>L>>R;
    ll cnt = 0;
    for (ll i = 1; i <= 50000; i++)
    {
        if (a[i-1]>R)
        {
            break;
        }
        
        auto it = lower_bound(a.begin()+i-1, a.end(), L-a[i-1]);
        auto it2 = upper_bound(a.begin()+i-1, a.end(), R-a[i-1]);
        if (it!=a.end())
        {
            cnt += (it2)-it;
        }
        
    }
    cout<<cnt<<endl;
    
}
int main() 
{
    fastcode
    ll t = 1;
    cin >> t;
    while (t--)
    {
        vector<ll> a(50000);
        for (ll i = 1; i <= 50000; i++)
        {
            a[i-1] = (i*(i+1))/2;
        }
    code(a);
    }
    return 0;
}