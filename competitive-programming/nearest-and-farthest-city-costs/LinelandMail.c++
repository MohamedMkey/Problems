#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n; 
    vector<ll>a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        if (i == 0)
        {
            cout<<a[i+1]-a[i]<<" "<<a[n-1]-a[i]<<endl;
        }
        else if (i==n-1)
        {
            cout<<a[i]-a[i-1]<<" "<<a[i]-a[0]<<endl;
            
        }
        else
        {
            cout<<min((a[i]-a[i-1]), (a[i+1]-a[i]))<<" "<<max((a[i]-a[0]), (a[n-1]-a[i]))<<endl;
        }
        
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