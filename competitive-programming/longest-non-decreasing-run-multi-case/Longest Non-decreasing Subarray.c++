#include <iostream>
using namespace std;
int main() 
{
    int t;
    cin>>t;
    while(t!=0)
    {
        int n,len=1,g_len=1;
        cin>>n;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        for (int i = 1; i < n; i++)
        {
            if (arr[i-1]<=arr[i])
            {
                len++;
                // g_len = max(g_len, len); ده بدل شرط الاف الي تحت بيخزن في المتغير الاكبر بين المتغيرين باستخدام ال max()
                if(len>g_len)
                {
                    g_len=len;
                }
            }
            else
            {
                len=1;
            }
        }
        cout<<g_len<<endl;
        t--;
    }
    return 0;
}