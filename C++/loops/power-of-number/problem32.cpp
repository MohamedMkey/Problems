#include <iostream>
using namespace std;
int ReadNumber()
{
    int N;
    cout << "Please enter the number: ";
    cin >> N;
    return N;
}
int ReadPower()
{
    int pow;
    cout << "Please enter the power: ";
    cin >> pow;
    return pow;
}
int PowerOfM(int Number, int pow)
{
    if (pow == 0)
    {
        return 1;
    }
    int p = 1;
    for (int i = 1; i <= pow; i++)
    {
        p *= Number;
    }
    return p;
}
int main()
{
    int N = ReadNumber();
    int pow = ReadPower();
    cout << N << " power " << pow << " = " << PowerOfM(N, pow) << endl;
}