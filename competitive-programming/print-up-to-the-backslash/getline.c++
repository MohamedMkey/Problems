#include <iostream>
#include <string>
using namespace std;
int main() 
{
    string s; getline(cin, s);
    int len = s.length();
    for (size_t i = 0; i < len; i++)
    {
        if (s[i]!='\\')
        {
            cout<<s[i];
        }
        else
        {
            break;
        }
    }
    return 0;
}