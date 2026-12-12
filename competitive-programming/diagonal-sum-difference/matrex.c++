#include <iostream>
#include<cmath>
using namespace std;
int main()
{
    int n, m_diagonal = 0, s_diagonal = 0;
    cin>>n;
    int arr[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        m_diagonal += arr[i][i];
        s_diagonal += arr[i][n-1-i];
    }
    cout<<abs((m_diagonal-s_diagonal))<<endl;
    return 0;
}