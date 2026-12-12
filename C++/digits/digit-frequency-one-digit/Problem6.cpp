#include <iostream>   
#include <string>          
using namespace std;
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
int DigitFrequency(int Digit, int Number)
{
    int DigitFrequency = 0;
    while (Number != 0)
    {
        int Remainder = Number % 10;
        Number /= 10;
        if (Remainder == Digit)
        {
            DigitFrequency++;
        }
    }
    return DigitFrequency;
}
void PrintResults(int Digit, int Number)
{
    cout << "\nDigit " << Digit << " Frequency is "<< DigitFrequency(Digit, Number) << " Time(s)" << endl;
}
int main()
{
    PrintResults(ReadPositiveNumber("Please enter a Digit?"), ReadPositiveNumber("Please enter a positive number?"));
    return 0;
}