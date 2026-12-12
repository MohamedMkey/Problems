#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
double avg(double arr[], int n, int m)
{
    if (n==0)
    {
        return arr[n]/(m);
    }
    return (arr[n]/(m)) + avg(arr, n-1, m);
}
void code()
{
    double n; cin>>n;
    double arr[105];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    double avgr = avg(arr, n-1, n);
    cout<<fixed<<setprecision(6)<<avgr;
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