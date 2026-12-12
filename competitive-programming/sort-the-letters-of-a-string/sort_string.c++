#include <iostream>
#include<algorithm>
#include <string>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,c=0; cin>>n;
    int freq[26]={0};
    for (int j = 0; j < n; j++)
    {
        char c; cin>>c;
        freq[c-'a']++;
    }
    for (int i = 0; i < 26; i++)
    {
        for (int j = 0; j < freq[i]; j++)
        {
            cout<<char(i+'a');
        }
        
    }
    return 0;
}