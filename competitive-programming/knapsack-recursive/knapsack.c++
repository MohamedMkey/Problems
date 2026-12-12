#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
int maxi(int n,  int w, int wi[100], int vi[100], int takeit = 0, int leaveit = 0)
{
    if (n<0 || w<0)
    {
        return 0;
    }
    leaveit = maxi(n-1, w, wi, vi);
    if (wi[n]<=w)
    {
        w -= wi[n];
        takeit =  vi[n] + maxi(n-1, w, wi, vi);
    }
    return max(takeit, leaveit);
}
void code()
{
    int n, w; cin>>n>>w;
    int wi[100], vi[100];
    for (int i = 0; i < n; i++)
    {
        cin>>wi[i]>>vi[i];
    }
    cout << maxi(n-1, w, wi, vi);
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