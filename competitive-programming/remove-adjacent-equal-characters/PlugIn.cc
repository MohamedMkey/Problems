#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string s1; cin>>s1;
    stack<char> str;
    for (ll i = 0; i < s1.size(); i++)
    {
        if (!str.empty()&&str.top()==s1[i])
        {
            str.pop();
        }
        else
        str.push(s1[i]);
    }
    string s2 = "";
    while (!str.empty())
    {
        s2+=str.top();
        str.pop();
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