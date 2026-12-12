#include <iostream>
#include <cstdlib>
using namespace std;
enum enCharType { SmallLetter = 1, CapitalLetter = 2, SpecialCharacter = 3, Digit = 4 };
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
int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}
char RandomChar(enCharType Type)
{
    if (Type == enCharType::CapitalLetter)
    {
        return ('A' + RandomNumber(0, 25));
    }
    else if (Type == enCharType::SmallLetter)
    {
        return ('a' + RandomNumber(0, 25));
    }
    else if (Type == enCharType::SpecialCharacter)
    {
        return ('!' + RandomNumber(0, 14));
    }
    else if (Type == enCharType::Digit)
    {
        return ('0' + RandomNumber(0, 10));
    }
}
string GenerateWord(enCharType Type, short Length)
{
    string word = "";
    for (int i = 0; i < Length; i++)
    {
        word += RandomChar(Type);
    }
    return word;
}
string GenerateKey(int KeyLength)
{
    string key = "";
    for (int j = 0; j < KeyLength; j++)
    {
        key += GenerateWord(enCharType::CapitalLetter, 4);
        if (j < KeyLength-1)
        {
            key += "-";
        }
    }
    return key;
}
void GenerateKeys(int NumberOfKeys)
{
    for (int i = 1; i <= NumberOfKeys; i++)
    {
        cout << "\nKey [" << i << "]: " << GenerateKey(4) << endl;;
    }
}
int main()
{
    srand((unsigned)time(NULL));
    GenerateKeys(ReadPositiveNumber("Please enter how many keys you want to generate? \n"));
    return 0;
}