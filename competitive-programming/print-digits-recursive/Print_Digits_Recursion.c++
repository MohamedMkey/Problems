#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void digits(int n)
{
    if(n==0)
    {
        return;
    }
    else
    {
        digits(n/10);
        cout<<n%10<<" ";
    }
    
}
void code()
{
    int n; cin>>n;
    if (n==0)
    {
        cout<<0;
    }
    else
        digits(n);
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