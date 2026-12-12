#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    char s;cin>>s;
    string s1; cin>>s1;
    string str = "";
    char arr[] = {'q', 'w', 'e', 'r', 't', 'y', 'u', 'i','o', 'p', 'a', 's', 'd', 'f', 'g', 'h', 'j', 'k','l', ';', 'z', 'x', 'c', 'v', 'b', 'n', 'm', ',', '.', '/'};
    for (ll i = 0; i < s1.size(); i++)
    {
        for (ll j = 0; j < 30; j++)
        {
            if(s1[i] == arr[j])
            {
                if (s == 'R')
                {
                    str += arr[j-1];
                }
                else
                {
                    str += arr[j+1];
                }
                
            }
        }
        
    }
    cout<<str;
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