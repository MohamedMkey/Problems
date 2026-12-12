#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string s; cin>>s;
    ll L = -1,R = -1;
    ll l = 0, r = 0 , mn = 1e7;
    map<ll, ll> m;
    while (r<s.size())
    {
        m[s[r]-'0']++;
        if (r!=0 && s[r-1] == '1'&&s[r] == '0')
        {
            m[10]++;
        }
        
        while (m.size()>=11&&m[0]>1&&m[1]>1)
        {
            if ((r-l+1)<mn)
            {
                mn =  (r-l+1);
                L = l+1; R = r+1;
            }
            
            m[s[l]-'0']--;
            if (r!=0 && s[l] == '1'&&s[l+1] == '0')
            {
                m[10]--;
                if (m[10]==0)
                {
                    m.erase(10);
                }
            }
            if (m[s[l]-'0']==0)
            {
                m.erase(s[l]-'0');
            }
            l++;
            
        }
        r++;
        
    }
    if (L==-1&&R==-1)
    {
        cout<<"NO\n";
    }
    else
    {
        cout<<"YES "<< L << " " << R << endl;
        
    }
    
}
int main() 
{
    fastcode
    ll t = 1;
    cin >> t;
    ll T = t;
    while (t--)
    {
        cout<<"Case "<<T-(t)<<": ";
        code();
    }
    return 0;
}