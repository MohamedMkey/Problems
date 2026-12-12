#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll x; cin>>x;
    string s; cin>>s;
    ll l = 1;
    ll count = s.size();
    while (l<=x)
    {
        if (s.size()<=x)
        {
            string c = s.substr(l);
            for (ll i = 0; i < (s[l-1]-'0')-1; i++)
            {
                s+=c;
            }
        }
        count += ((count-l)*((s[l-1]-'0')-1))% 1000000007;
        
        l++;
    }
    cout<<(count) % 1000000007<<"\n";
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