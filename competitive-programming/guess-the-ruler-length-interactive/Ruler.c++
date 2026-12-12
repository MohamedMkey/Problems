#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll l = 2 , r = 999;
    ll ans = 0;
    while (l<=r)
    {
        ll mid = (l+r)/2;
        cout<<"? "<<mid <<" "<<mid<<endl;
        ll jarea; cin>>jarea;
        if (jarea == mid*mid)
        {
            l = mid+1;
        }
        else
        {
            r = mid-1;
            ans = mid;
        }
        
    }
    cout<<"! "<<ans<<endl;
    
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