#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{

    long long q;

    cin >> q;

    for (int i = 0; i < q; i++)
    {
        long long n, s;

        cin >> n >> s;

        long long nummax = n * (n + 1) / 2;

        if (s > nummax)
        {

            cout << "-1" ;
        }
        else
        {

            long long start = n;

            if (n > s)

                start = s;

            for (long long j = start; j >= 1; j--)
            {

                if (j <= s && s > 0)
                {
                    cout << j << " ";
                    s -= j;
                }
            }
        }
        cout << endl;
    }
    return 0;
}