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
void PrintInvertedPattern(int Number)
{
    cout << endl;
    for (char i = 'A' + Number-1; i >= 'A'; i--)
    {
        for (int j = 0; j < Number; j++)
        {
            cout << i;
        }
        Number--;
        cout << endl;
    }
}
int main()
{
    PrintInvertedPattern(ReadPositiveNumber("Please enter a positive number?"));
    return 0;
}