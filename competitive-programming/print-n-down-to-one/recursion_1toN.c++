#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void num(int n)
{
    if (n==1)
    {
        cout<<n;
        return;
    }
    else
    {
        cout<<n<<" ";
        num(n-1);
    }
    
}
void code()
{
    int n; cin>>n;
    num(n);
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