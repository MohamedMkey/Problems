#include <iostream>
#include<algorithm>
#include <string>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,c=0, skip=-1; cin>>n;
    string s; cin>>s;
    for (int i = 0; i < n; i++)
    {
        if (i==skip)
        {
            continue;
        }
        if (s[i]=='V')
        {
            c+=5;
        }
        else if (s[i]=='W')
        {
            c+=2;
        }
        else if (s[i]=='X'&& i != n-1)
        {
            skip=i+1;
        }
        else if (s[i]=='Y'&& i != n-1)
        {
            s.push_back(s[i+1]);
            n++;
            skip=i+1;
        }
        else if (s[i]=='Z'&&s[i+1]=='V'&& i != n-1)
        {
            c/=5;
            skip=i+1;
        }
        else if (s[i]=='Z'&&s[i+1]=='W'&& i != n-1)
        {
            c/=2;
            skip=i+1;
        }
    }
    cout<<c;
    return 0;
}