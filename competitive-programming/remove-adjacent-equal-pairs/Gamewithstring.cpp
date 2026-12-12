#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string str; cin>>str;
    int n = str.size();
    stack<char> s;
    int wins = 0;
    for (int i = 0; i < n; i++)
    {
        if (!s.empty() && s.top() == str[i])
        {
            wins++;
            s.pop();
            continue;
        }
        s.push(str[i]);
    }
    if (wins % 2)
    {
        cout<<"Yes";
    }
    else
    {
        cout<<"No";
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