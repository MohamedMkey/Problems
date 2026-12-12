#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string s; cin>>s;
    char intial = 'a';
    int num = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if(abs(s[i]-intial)>13)
        {
            num +=(26-abs(s[i]-intial));
            intial = s[i];
        }
        else
        {
            num += (abs(s[i]-intial));
            intial = s[i];
        }
    }
    cout<<num;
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