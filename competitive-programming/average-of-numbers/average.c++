#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;
double avg(int n)
{
    double arr[10010], sum=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        sum+=arr[i];
    }
    double avg = sum/n;
    return avg;
}
int main() 
{
    int n;cin>>n;
    cout<<fixed<<setprecision(7);
    cout<<avg(n);
    return 0;
}