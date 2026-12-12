#include <iostream>
using namespace std;
int new1(int n)
{
    int uni[10000], a[10000];
    int uni_idx=0;
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    int num=n;
    for (size_t i = 0; i < n; i++)
    {
        bool unique=true;
        for (size_t j = 0; j < uni_idx; j++)
        {
            if (a[i]==uni[j])
            {
                unique=false;
                break;
            }
        }
        if (unique)
        {
            uni[uni_idx]=a[i];
            uni_idx++;
        }
    }
    return uni_idx;
}
int main() 
{
    int n; cin>>n;
    cout<<new1(n);
    return 0;
}