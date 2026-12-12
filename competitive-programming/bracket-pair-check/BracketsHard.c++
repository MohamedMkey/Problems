#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string s; cin>>s;
    ll n = s.size();
    map<char, ll> freq;
    for (ll i = 0; i < n; i++)
    {
        
        freq[s[i]]++;
    }
    if (freq['[']!=freq[']'])
    {
        cout<<"no";
        return;
    }
    else if (freq['{']!=freq['}'])
    {
        cout<<"no";
        return;
    }
    else if (freq['(']!=freq[')'])
    {
        cout<<"no";
        return;
    }
    string s2 = s.substr(0, n/2);
    string s3 = s.substr(((n/2)));
    for (ll i = 0; i < s3.size(); i++)
    {
        if ('['==s3[i])
        {
            s3[i] = ']';
        }
        else if ('('==s3[i])
        {
            s3[i] = ')';
            
        }
        else if ('{'==s3[i])
        {
            s3[i] = '}';
            
        }
        else if ('}'==s3[i])
        {
            s3[i] = '{';
            
        }
        else if (']'==s3[i])
        {
            s3[i] = '[';
            
        }
        else if (')'==s3[i])
        {
            s3[i] = '(';
            
        }
        
    }
    reverse(s3.begin(), s3.end());
    if (s2==s3)
    {
        cout<<"yes";
    }
    else
    cout<<"no";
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