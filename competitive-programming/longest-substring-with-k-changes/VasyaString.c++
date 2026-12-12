#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k; cin>>n>>k;
    string s; cin>>s;

    ll l = 0, r = 0, mx = 1;
    ll temp = k;
    while (r<n)
    {
        if (s[r]=='a')
        {
            mx = max(mx, (r-l+1));
            r++;
        }
        else if (temp>0)
        {
            temp--;
            mx = max(mx, (r-l+1));
            r++;
        }
        else
        {
            while (s[l]=='a')
            {
                l++;
            }
            l++;
            r++;
        }
        
    }
    l = 0, r = 0; ll mx2 = 1;
    temp = k;
    while (r<n)
    {
        if (s[r]=='b')
        {
            mx2 = max(mx2, (r-l+1));
            r++;
        }
        else if (temp>0)
        {
            temp--;
            mx2 = max(mx2, (r-l+1));
            r++;
        }
        else
        {
            while (s[l]=='b')
            {
                l++;
            }
            l++;
            r++;
        }
        
    }
    cout<<max(mx, mx2);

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