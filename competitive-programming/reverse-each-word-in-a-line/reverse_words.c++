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
    s+=' ';
    int n=0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i]==' ')
        {
            reverse(s.begin()+n, s.begin()+i);
            n=i+1;
        }
    }
    s.erase(s.size()-1, 1);
    cout<<s; 
    return 0;
}