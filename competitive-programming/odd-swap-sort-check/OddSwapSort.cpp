#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    vector <int> v(n);
    pair <int, int> p = {0,0} ;
    bool b = 1;
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
        if (v[i]%2)
        {
            if(v[i]>=p.first)
                p.first = v[i];
            else
            {
                b = 0;
            }
        }
        else
        {
            if(v[i]>=p.second)
                p.second = v[i];
            else
            {
                b = 0;
            }
        }
        
    }
    if (b)
    {
        cout<<"Yes"<<endl;
    }
    else
    {
        cout<<"No"<<endl;
    }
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