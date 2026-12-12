#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string s1; cin>>s1;
    ll q; cin>>q;
    vector<ll>freq(s1.size());
    for (ll i = 0; i < s1.size(); i++)
    {
        if(s1[i]=='a')
        freq[i] = 1;
    }
    for (ll i = 1; i < s1.size(); i++)
    {
        freq[i] += freq[i-1];
    }
    
    while (q--)
    {
        ll l, r;cin>>l>>r;
        l--, r--;
        if (l==0)
        {
            cout<<freq[r]<<endl;
        }
        else
        {
            cout<<freq[r]-freq[l-1]<<endl;
            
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