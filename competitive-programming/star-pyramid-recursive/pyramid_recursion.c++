#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void pyramid(int n, int m)
{
    if (n<1)
    {
        return;
    }
    else
    {
        for (int j = n; j < m; j++)
        {
            cout<<" ";
        }
        for (int i = 0; i < ((n-1)*2)+1; i++)
        {
            cout<<"*";
        }
        cout<<endl;
        pyramid(n-1,m);
    }
    
}
void code()
{
    int n; cin>>n;
    pyramid(n, n);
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