#include <iostream>   
#include <string>          
using namespace std;
enum enPerfectNotPerfect { Perfect = 1, NotPerfect = 2 };
int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;
    } while (Number <= 0);

    return Number;
}
int SumDivisors(int Number)
{
    int M = Number / 2, Sum = 0;
    for (int i = 1; i <= M; i++)
    {
        if (Number % i == 0)
        {
            Sum += i;
        }
    }
    return Sum;
}
enPerfectNotPerfect CheckPerfect(int Number)
{
    if (Number == SumDivisors(Number))
        return enPerfectNotPerfect::Perfect;
    else
        return enPerfectNotPerfect::NotPerfect;
}

void PrintPerfectNumbersFrom1ToN(int Number)
{
    for (int i = 1; i < Number; i++)
    {
        if (CheckPerfect(i) == enPerfectNotPerfect::Perfect)
            cout << i << "\n";
    }

}

int main()
{
    PrintPerfectNumbersFrom1ToN(ReadPositiveNumber("Please enter a positive number?"));
    return 0;
}