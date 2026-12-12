#include <iostream>
using namespace std;
bool is_odd(int n)
{
    if (n%2==0)
        return false;
    else 
        return true;
}
bool is_palindrome(int n)
{
    int binary_num[32], i=0;
    while (n>0)
    {
        binary_num[i]=n%2;
        n/=2;
        i++;
    }

    for (size_t j = 0; j <i; j++)
    {
        int r_binary[32];
        if (binary_num[j]!=binary_num[i-1-j])
        {
            return false;
        }
    }
    return true;
}
int main() 
{
    int n; cin>>n;
    (is_odd(n)&&is_palindrome(n))?cout<<"YES":cout<<"NO";
    return 0;
}