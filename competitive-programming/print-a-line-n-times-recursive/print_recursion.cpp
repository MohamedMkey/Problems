#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void print(int n)
{
    if (n<1)
    {
        return;
    }
    else
    {
        cout<<"I love Recursion\n";
        print(n-1);
    }
    
}
void code()
{
    int n; cin>>n;
    print(n);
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