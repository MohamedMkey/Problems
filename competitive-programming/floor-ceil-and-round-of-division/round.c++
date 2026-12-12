#include <iostream>

using namespace std;

int main()

{

    double A, B;

    cin >> A >> B;

    double num = A / B;

    long long floor = 0, ceil = 0, round = 0;
    if (num != (long long)num)
    {
        if (num >= 0)

        {

            floor = num;

            ceil = floor + 1;

            if (num - floor >= 0.5)

            {

                round = ceil;
            }

            else

            {

                round = floor;
            }
        }

        else

        {

            floor = num - 1;

            ceil = floor + 1;

            if (num - floor >= 0.5)

            {

                round = ceil;
            }

            else

            {

                round = floor;
            }
        }
    }
    else
    {
        floor = ceil = round = num;
    }
    cout << "floor " << A << " / " << B << " = " << floor << endl;

    cout << "ceil " << A << " / " << B << " = " << ceil << endl;

    cout << "round " << A << " / " << B << " = " << round << endl;

    system("pause");

    return 0;
}