#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
ll sum_path(double arr[15][15], int n, int m)
{
    if (n==0&&m==0)
    {
        return arr[0][0];
    }
    ll sumr = -1e18;
    ll sumc = -1e18;
    if(n>0)
    sumr = arr[n][m] + sum_path(arr, n-1, m);
    if(m>0)
    sumc = arr[n][m] + sum_path(arr, n, m-1);
    return max(sumr, sumc);
}
void code()
{
    int n, m; cin>>n>>m;
    double arr[15][15];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin>>arr[i][j];
        }
    }
    cout<<sum_path(arr, n-1, m-1);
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