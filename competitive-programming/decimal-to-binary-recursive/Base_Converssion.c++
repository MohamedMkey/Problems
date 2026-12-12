#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void conversion(int n)
{
    if (n==0)
    {
        return;
    }
    else
    {
        conversion(n/2);
        cout<<n%2;
    }
    
}
void code()
{
    int n; cin>>n;
    conversion(n);
    cout<<endl;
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