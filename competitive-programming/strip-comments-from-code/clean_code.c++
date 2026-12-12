#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() 
{
    string s; 
    bool m=false;
    string clean= "";
    while(getline(cin, s))
    {
        long long size= s.size();
        for (int j = 0; j < size; j++)
        {   
            if (m==false && j+1 < size && s[j]=='/'&&s[j+1]=='/')
            {
                break;
            }
            if (m==false && j+1 < size && s[j]=='/'&&s[j+1]=='*')
            {
                m=true;
                j++;
                continue;
            }
            if (m==true &&j+1 < size && s[j]=='*'&&s[j+1]=='/')
            {
                m=false;
                ++j;
                continue;
            }
            if (m==true)
            {
                continue;
            }
            if (s[j] != '\r') 
            {
                clean += s[j];
            }
        }
        if (m==false)
        {
            bool is_char =false;
            for (size_t i = 0; i < clean.size(); i++)
            {
                if (clean[i] !=' '&& clean[i] != '\t' && clean[i] != '\r')
                {
                    is_char =true;
                    break;
                }
            }
            if (is_char)
            {
                cout<<clean<<endl;
            }
            clean="";
        }
    }
    return 0;
}