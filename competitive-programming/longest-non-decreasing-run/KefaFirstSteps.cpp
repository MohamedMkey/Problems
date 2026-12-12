#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    vector<int> v (n);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    int maxlen=1, maxone = 1;
    for (int i = 0; i < n-1; i++)
    {
        if(v[i]<=v[i+1])
        {
            maxone++;
        }
        else
        {
            maxone = 1;
        }
        if (maxone>maxlen)
        {
            maxlen = maxone;
        }
    }
    cout<<maxlen;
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