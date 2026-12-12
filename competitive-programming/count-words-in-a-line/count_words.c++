#include <iostream>
#include<algorithm>
#include <string>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s;
    getline(cin,s);
    int c=0;
    s=' '+s;
    for (int i = 1; i < s.size(); i++)
    {
        if (isalpha(s[i]) && !isalpha(s[i-1]))
        {
            c++;
        }
    }
    cout<<c; 
    return 0;
}