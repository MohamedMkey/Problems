#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    int count=0;
    while (n)
    {
        if (n-100>=0)
        {
            n-=100;
            count++;
        }
        else if (n-20>=0)
        {
            n-=20;
            count++;
        }
        else if (n-10>=0)
        {
            n-=10;
            count++;
        }
        else if (n-5>=0)
        {
            n-=5;
            count++;
        }
        else if (n-1>=0)
        {
            n-=1;
            count++;
        }
    }
    cout<<count;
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