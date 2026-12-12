#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k; cin>>n>>k;
    string s; cin>>s;
    vector<ll> freq(26);
    for (ll i = 0; i < n; i++)
    {
        freq[s[i]-'a']++;
    }
    for (ll i = 0; i < 26; i++)
    {
        while (k > 0 && freq[i]> 0)
        {
            k--;
            freq[i]--;
        }
        if (k==0)
        {
            break;
        }
        
    }
    string s2 = "";
    for (ll i = n-1; i >= 0; i--)
    {
        if (freq[s[i]-'a']>0)
        {
            s2 += s[i];
            freq[s[i]-'a']--;
        }
    }
    reverse(s2.begin(), s2.end());
    cout<<s2;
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