#include <iostream>
#include<algorithm>
#include <string>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s; cin>>s;
    int n= s.size(),freq[5]={0};
    for (int i = 0; i < n-4; i++)
    {
        if (s[i]=='E'&&s[i+1]=='G'&&s[i+2]=='Y'&&s[i+3]=='P'&&s[i+4]=='T')
        {
            s[i]=' ';
            s.erase(i+1, 4);
        }
    }
    cout<<s;
    return 0;
}