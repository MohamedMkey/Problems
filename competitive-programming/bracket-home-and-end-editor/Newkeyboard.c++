#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string s;
    while (cin>>s)
    {
        ll n = s.size();
        deque <char> str;
        char ind = 'e';
        string home = "";
        for (ll i = 0; i < n; i++)
        {
            if(s[i]=='[' && ind =='h')
            {
                ll m = home.size();
                for (ll j = m-1; j>=0  ; j--)
                {
                    str.push_front( home[j]);
                }
                
                ind = 'h';
                home = "";
                continue;
            }
            else if(s[i]=='[')
            {
                ind = 'h';
                continue;
            }
            else if(s[i]==']')
            {
                ind = 'e';
                ll m = home.size();
                for (ll j = m-1; j>=0  ; j--)
                {
                    str.push_front( home[j]);
                }
                
                home = "";
                continue;
            }
            
            if (ind=='e')
            {
                str.push_back(s[i]);
            }
            else
            {
                home+=s[i];
                
            }
            
        }
        if (!home.empty())
        {
            ll m = home.size();
            for (ll j = m-1; j>=0  ; j--)
            {
                str.push_front( home[j]);
            }
            
            home = "";
        }
        while (!str.empty())
        {
            cout<<str.front();
            str.pop_front();
        }
        cout<<endl;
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