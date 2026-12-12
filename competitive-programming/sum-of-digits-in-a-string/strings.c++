#include <iostream>
#include <string>
using namespace std;
int main() 
{
    string s; cin>>s;
    long long sum=0, size= s.size();
    for (int i = 0; i < size; i++)
    {
        sum+=int((s[i])-'0');
    }
    cout<<sum<<endl;
    return 0;
}