#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    stack<int> s;
    string x; cin>>x;
    for (int i = 0; i < n; i++)
    {
        if (s.empty() || (s.top()==x[i]))
        {
            s.push(x[i]);
        }
        else
        {
            s.pop();
        }
    }
    
    cout<<s.size();
}
int main() 
{
    fastcode
    ll t = 1;
    while (t--)
    {
    code();
    }
    return 0;
}