#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool check(double mid, ll n, ll k, vector<double>& a)
{
    double reminder = 0;
    for (ll i = 0; i < n; i++)
    {
        if (a[i]>mid)
        {
            reminder+= (a[i]-mid)-((k*(a[i]-mid))/100.0);
        }
        else
        {
            reminder+= (a[i]-mid);
            
        }
    }
    return reminder>=0;
}
void code()
{
    ll n, k; cin>>n>>k;
    vector<double> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    double l = 0.0, r = 1000.0 , ans = 0.0;
    while ((r-l) >= 1e-10)
    {
        double mid = (l+r)/2;
        if (check(mid, n, k, a))
        {
            l = mid;
            ans = mid;
        }
        else
        {
            r = mid;
        }
    }
    cout<< fixed << setprecision(9) << ans;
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