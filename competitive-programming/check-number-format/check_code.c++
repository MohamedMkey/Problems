#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, j, t = 0;
    string s;
    cin >> a >> b;
    cin >> s;
    if (s[a] == '-')
    {
        s[a]='0';
        for (j = 0; s[j]; j++)
        {
            for (char i = '0'; i <= '9'; i++)
            {
                if(s[j] == i)
                {
                    t++ ;
                }
            }
        }
        if (t == j)
        {
            cout << "Yes";
        }
        else 
        {
            cout << "No";
        }
    }
    else
    {
        cout << "No";
    }
    return 0;
}