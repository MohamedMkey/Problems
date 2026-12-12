#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll l = 1, r = 1e6;
    ll ans = 0;
    while (l<=r)
    {
        // ll mid = (l+r)/2;
        cout<<mid<<endl;
        string s1;
        cin>>s1;
        if (s1==">=")
        {
            l = mid+1;
            ans = mid;
        }
        else
        {
            r = mid-1;
        }
        
    }
    cout<<"! "<<ans<<endl;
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