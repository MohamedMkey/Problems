#include <iostream>
using namespace std;
int main()
{
    int n, a, b, sum = 0, sum_num=0;
    float lnum;
    cin >> n >> a >> b;
    for (int i = 1; i <= n; i++)
    {
            int C = i;
            while (C != 0)
            {
                lnum = C % 10;
                C /= 10;
                sum_num+=lnum;
            }
            if (sum_num>=a&&sum_num<=b)
            {
                sum += i;
            }
            sum_num = 0;
    }
    cout << sum << endl;
    return 0;
}