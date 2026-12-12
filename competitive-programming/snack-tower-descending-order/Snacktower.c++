#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    int expected = n;
    vector<bool>v(n+1, false);
    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        v[x] = 1;
        while (v[expected]==1)
        {
            cout<<expected<<" ";
            expected--;
        }
        cout<<endl;
    }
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