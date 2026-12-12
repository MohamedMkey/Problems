#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    stack <ll> s;
    for (ll i = 0; i < n; i++)
    {
        ll a;
        cin>>a;
        if (s.empty())
        {
            s.push(a%2);
        }
        else
        {
            if (s.top()==a%2)
            {
                s.pop();
            }
            else
            {
                s.push(a%2);
            }
            
        }
        
    }
    
    if (s.size()<=1)
    {
        cout<<"YES";
        /* code */
    }
    else
    {
        cout<<"NO";
        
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