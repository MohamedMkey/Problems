#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool reach(double n)
{
    if (n==1)
    {
        return 1;
    }
    if (n<1)
    {
        return 0;
    }
    return reach(n/10.0) || reach(n/20.0);
}
void code()
{
    double n; cin>>n;
    cout<<(reach(n)? "YES\n" : "NO\n");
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