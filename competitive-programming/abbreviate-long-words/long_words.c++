#include <iostream>
#include <string>
using namespace std;
int main() 
{
    int t; cin>>t;
    while (t)
    {
        string s; cin>>s;
        long long size= s.size();
        (size<=10)?cout<<s<<endl:cout<<s[0]<<size-2<<s[size-1]<<endl;
        t--;
    }
    return 0;
}