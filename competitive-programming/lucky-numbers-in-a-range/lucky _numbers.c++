#include <iostream>
using namespace std;
int main()
{
    int A, B, i = 0, count = 0, j = 0;
    float lnum;
    cin >> A >> B;
    if (A >= B)
    {
        for (B; B <= A; B++)
        {
            int C = B;
            while (C != 0)
            {
                lnum = C % 10;
                if (lnum / 7 == 1 || lnum / 4 == 1)
                {
                    count++;
                }
                C /= 10;
                i++;
            }
            if (count == i)
            { 
                cout << B <<" ";
                j++;
            }
            i=0;
            count=0;
        }
    }
    else
    {
        for (A; A <= B; A++)
        {
            int C = A;
            while (C != 0)
            {
                lnum = C % 10;
                if (lnum / 7 == 1 || lnum / 4 == 1)
                {
                    count++;
                }
                C /= 10;
                i++;
            }
            if (count == i)
            {
                cout<<A<<" ";
                j++;
            }
            i=0;
            count=0;
        }
    }
    if (j == 0)
        {
            cout << -1 << endl;
        }
    return 0;
}