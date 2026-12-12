#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    ll q; cin>>q;
    vector<ll>v(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    sort(v.begin(), v.end());
    while (q--)
    {
        string s1; cin>>s1;
        if (s1 == "binary_search")
        {
            ll x; cin>>x;
            bool it = binary_search(v.begin(), v.end(), x);
            if (it )
            {
                cout<<"found\n";
            }
            else
            {
                cout<<"not found\n";
                
            }
            
        }
        else if (s1 == "upper_bound")
        {
            ll x; cin>>x;
            auto it = upper_bound(v.begin(), v.end(),x);
            if (it==v.end())
            {
                cout<<"-1\n";
            }
            else
            {
                cout<<*it<<"\n";
                
            }
            
        }
        else if (s1 == "lower_bound")
        {
            ll x; cin>>x;
            auto it = lower_bound(v.begin(), v.end(),x);
            if (it==v.end())
            {
                cout<<"-1\n";
            }
            else
            {
                cout<<*it<<"\n";
                
            }
            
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