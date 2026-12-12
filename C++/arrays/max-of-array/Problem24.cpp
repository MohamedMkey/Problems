#include <iostream>
#include <cstdlib>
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
int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}
void FillArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        arr[i] = RandomNumber(1, 100);
    }
}
void PrintArrayElements(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int MaxNumber (int arr[], int n)
{
    int MaxNumber = -10e9;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > MaxNumber)
        {
            MaxNumber = arr[i];
        }
    }
    return MaxNumber;
}
int main()
{
    srand((unsigned)time(NULL));
    int n = ReadPositiveNumber("Please enter the number of elements?\n");
    int arr[100];
    FillArray(arr, n);
    cout << "\nArray Elements: ";
    PrintArrayElements(arr, n);
    cout << "\nMax Number is : " << MaxNumber(arr, n) << endl;

    return 0;
}