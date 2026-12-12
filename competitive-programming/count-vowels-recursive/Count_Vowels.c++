#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
int vowels(string& s, int n )
{
    if (n<0)
    {
        return 0;
    }
    if (s[n]=='a'||s[n]=='e'||s[n]=='i'||s[n]=='o'||s[n]=='u'||s[n]=='A'||s[n]=='E'||s[n]=='I'||s[n]=='O'||s[n]=='U')
        return 1 + vowels(s, n-1);
    else
        return vowels(s, n-1);
}
void code()
{
    string s; getline(cin, s);
    cout<<vowels(s, s.size()-1);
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