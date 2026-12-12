#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
priority_queue<ll, vector<ll>, greater<ll>> q;
void code()
{
    string s; cin>>s;
    if (s=="push")
    {
        int x; cin>>x;
        q.push(x);
    }
    else if(s=="pop" && !q.empty())
    {
        q.pop();
    }
    else if(s=="top" && !q.empty())
    {
        cout<<q.top()<<endl;
    }
    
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