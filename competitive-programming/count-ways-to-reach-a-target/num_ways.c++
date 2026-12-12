#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
int way =0;
int ways (int s, int e)
{
    if (e == s)
    {
        way++;
        return 1;
    }
    else if (e < s)
    {
        return 1;
    }
    
    
    ways(s, e-1);
    ways(s, e-2);
    ways(s, e-3);
    return way;
}
void code()
{
    int s, e;cin>>s>>e;
    cout<<ways(s, e);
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