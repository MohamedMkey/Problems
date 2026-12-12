#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s; cin>>s;
    int freq_arr[128]={0};
    int size= s.size();
    for (int i = 0; i < size; i++)
    {
        freq_arr[s[i]]++;
    }
    for (char c = 'a'; c <= 'z'; c++)
    {
        if (freq_arr[c]>0)
        {
            cout<<c<<" : "<<freq_arr[c]<<'\n';
        }
    }
    // string s; cin>>s;
    // sort(s.begin(), s.end());
    // char arr[10000];
    // int freq_arr[10000]={0};
    // int uni_count=0, size= s.size();
    // for (int i = 0; i < size; i++)
    // {
    //     if (s[i]==arr[uni_count])
    //     {
    //         freq_arr[uni_count]++;
    //     }
    //     else
    //     {
    //         uni_count++;
    //         arr[uni_count]=s[i];
    //         freq_arr[uni_count]=1;
    //     }
    // }
    // for (int i = 1; i <= uni_count; i++)
    // {
    //     cout<<arr[i]<<" : "<<freq_arr[i]<<endl;
    // }
    return 0;
}