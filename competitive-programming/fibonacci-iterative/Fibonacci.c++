// #include <iostream>
// using namespace std;
// int main() 
// {
//     int n;
//     cin>>n;
//     long long arr[50]={0,1};
//     // arr[0]=0;
//     // arr[1]=1;
//     if(n==2||n==1)
//     {
//         cout<<arr[n-1];
//     }
//     else
//     {
//         for (int i = 2; i <= n; i++)
//         {
//             arr[i]=arr[i-2]+arr[i-1];
//         }
//         cout<<arr[n-1];
//     }
    
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() 
// {
//     int n;
//     cin>>n;
//     long long arr[n]={0,1};
//         cout<<arr[n-1];
//         for (int i = 2; i <= n; i++)
//         {
//             arr[i]=arr[i-2]+arr[i-1];
//         }
//         cout<<arr[n-1];
//     return 0;
// }
#include <iostream>
using namespace std;
int main() 
{
    int n;
    cin >> n;
    long long arr[51] ;
    arr[0]=0;
    arr[1]=1;
    for(int i = 2; i < n; i++)
    {
        arr[i] = arr[i-1] + arr[i-2];
    }
    cout << arr[n-1];
    return 0;
}