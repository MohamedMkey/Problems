#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;

void code()
{
    int n, t; 
    cin >> n >> t;
    string s; 
    cin >> s;
    
    for (int i = 0; i < t; i++)
    {
        int idx[n];
        for (int m = 0; m < n; m++) 
        {
            idx[m] = -1;
        }

        for (int j = 0; j < n-1; j++)
        {
            if (s[j] == 'B' && s[j+1] == 'G')
            {
                idx[j] = j;
            }
        }
        
        for (int k = 0; k < n; k++)
        {
            if (idx[k] != -1)
            {
                swap(s[idx[k]], s[idx[k]+1]);
            }
        }
    }
    cout << s << "\n";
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