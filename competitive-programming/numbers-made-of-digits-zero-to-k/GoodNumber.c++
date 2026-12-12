#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    ll k; cin>>k;
    set <ll>s;
    for (int i = 0; i <= k; i++)
    {
        s.insert(i);
    }
    ll good = 0;
    for (ll i = 0; i < n; i++)
    {
        ll x; cin>>x;
        int y = x;
        string num = to_string(y);
        bool isgood = 1;
        ll leng = 0;
        ll j;
        if (num.size()==k+1)
        {
            j = k+1;
            for (int i = 0; i <= k; i++)
            {
                ll lnum = x % 10;

                if (s.find(lnum)==s.end())
                {
                    isgood = 0;
                    break;
                }
                else
                {
                    j--;
                }
                
                x /= 10;
            }
        }
        else
        {
            isgood = 0;
        }
        
        if (isgood && j==0)
        {
            good++;
        }
        else
        {
            isgood = 0;
            
        }
        
    }
    cout<<good;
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