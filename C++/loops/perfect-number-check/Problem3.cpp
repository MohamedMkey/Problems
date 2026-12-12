#include <iostream>   
#include <string>     
#include <cmath>      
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

void PrintNumberIsPerfectOrNot(int Number)
{
    if (CheckPerfect(Number) == enPerfectNotPerfect::Perfect)
        cout << Number << " is perfect.\n";
    else
        cout << Number << " is not perfect.\n";
}

int main()
{
    PrintNumberIsPerfectOrNot(ReadPositiveNumber("Please enter a positive number?"));
    return 0;
}