#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n,sum=0; cin>>n;
    for (size_t i = 0; i < n; i++)
    {
        int in;
        cin>>in;
        sum+=in;
        
    }
    if (sum%2==0&&n%2==0)
    {
        cout<<"YES\n";
        sum=0;
    }
    else
    {
        cout<<"NO\n";
        sum=0;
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