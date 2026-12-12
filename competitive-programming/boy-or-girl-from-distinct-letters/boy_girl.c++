#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int freq[26]={0};
    string s; cin>>s;
    for (size_t i = 0; i < s.size(); i++)
    {
        char c = s[i];
        freq[c-'a']++;
    }
    ll distinct =0;
    for (size_t i = 0; i < 26; i++)
    {
        if (freq[i]!=0)
        {
            distinct++;
        }
    }
    (distinct % 2)?cout<<"IGNORE HIM!\n":cout<<"CHAT WITH HER!\n";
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