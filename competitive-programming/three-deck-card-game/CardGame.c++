#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string sm, sa, sr; cin>>sm>>sa>>sr;
    reverse(sm.begin(), sm.end());
    reverse(sa.begin(), sa.end());
    reverse(sr.begin(), sr.end());
    stack<char> s1;
    for (ll i = 0; i < sm.size(); i++)
    {
        s1.push(sm[i]);
    }
    stack<char> s2;
    for (ll i = 0; i < sa.size(); i++)
    {
        s2.push(sa[i]);
    }
    stack<char> s3;
    for (ll i = 0; i < sr.size(); i++)
    {
        s3.push(sr[i]);
    }
    char next = 'm';
    while (true)
    {
        if (next == 'm')
        {
            if (s1.empty())
            {
                cout<<'M';
                break;
            }
            next = s1.top();
            s1.pop();
        }
        else if (next == 'a')
        {
            if (s2.empty())
            {
                cout<<'A';
                break;
            }
            next = s2.top();
            s2.pop();
        }
        else
        {
            if (s3.empty())
            {
                cout<<'R';
                break;
            }
            next = s3.top();
            s3.pop();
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