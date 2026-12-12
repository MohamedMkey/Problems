#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n , q; cin>>n>>q;
    vector<ll> v(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    while (q--)
    {
        string s; cin>>s;
        if (s=="pop_back")
        {
            if (!v.empty())
            {
                v.pop_back();
                /* code */
            }
            
        }
        else if (s=="front")
        {
            cout<<v.front()<<endl;
            /* code */
        }
        else if (s=="back")
        {
            cout<<v.back()<<endl;
            /* code */
        }
        else if (s=="sort")
        {
            ll l, r; cin>>l>>r;
            l--, r--;
            sort(v.begin()+l, v.begin()+r+1);
            /* code */
        }
        else if (s=="reverse")
        {
            ll l, r; cin>>l>>r;
            l--, r--;
            reverse(v.begin()+l, v.begin()+r+1);
            /* code */
        }
        else if (s=="print")
        {
            ll x; cin>>x;
            cout<<v[x-1]<<endl;
            /* code */
        }
        else if (s=="push_back")
        {
            ll x; cin>>x;
            v.push_back(x);
            /* code */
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