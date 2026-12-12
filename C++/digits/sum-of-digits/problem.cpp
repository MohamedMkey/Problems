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
int SumOfDigits(int Number)
{
    int sum = 0;
    while (Number != 0)
    {
        sum += Number % 10;
        Number /= 10;
    }
    return sum;
}
void PrintSumOfDigits(int Number)
{
    cout << "\nSum Of Digits = " << SumOfDigits(Number) << endl;
}
int main()
{
    PrintSumOfDigits(ReadPositiveNumber("Please enter a positive number?"));
    return 0;
}