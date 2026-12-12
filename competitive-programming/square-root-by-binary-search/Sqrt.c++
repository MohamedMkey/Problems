#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    double l = 0, r = 1e9, ans = -1;
    while ((r-l)>1e-9)
    {
        double mid =  (l + r)/2;
        
        if ((mid*mid)<=n)
        {
            l = mid;
        }
        else
        {
            r = mid;
        }
        ans = mid;
    }
    cout<<setprecision(9)<<fixed<< ans;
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