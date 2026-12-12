#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void sumi(int a [105][105], int b [105][105], int r, int c)
{
    if (r<0)
    {
        return;
    }
    sumi(a, b, r-1, c);
    for (int i = 0; i < c; i++)
    {
        cout<<(a[r][i] + b[r][i]) <<" ";
    }
    cout<<endl;
}
void code()
{
    int r, c; cin>>r>>c;
    int a[105][105], b[105][105];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin>>a[i][j];
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin>>b[i][j];
        }
    }
    sumi(a, b, r-1, c);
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