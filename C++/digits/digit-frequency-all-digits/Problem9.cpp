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
void DigitsFrequencyFun(int Number, int DigitFrequency[])
{
    while (Number != 0)
    {
        int Remainder = Number % 10;
        Number /= 10;
        DigitFrequency[Remainder]++;
    }
}
void PrintResults(int Number)
{
    int DigitFrequency[10] = { 0 };
    DigitsFrequencyFun(Number, DigitFrequency);
    for (int i = 0; i < 10; i++)
    {
        if (DigitFrequency[i] != 0)
        {
            cout << "Digit " << i << " Frequency is " << DigitFrequency[i] << " Time(s)\n";
        }
    }
}
int main()
{
    PrintResults(ReadPositiveNumber("Please enter a positive number?"));
    return 0;
}