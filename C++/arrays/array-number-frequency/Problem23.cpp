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
void ReadArrayElements(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Element [" << i + 1 << "]: ";
        cin >> arr[i];
    }
}
void PrintArrayElements(int arr[], int n)
{
    cout << "\nOriginal array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] <<" ";
    }
    cout << endl;
}
int NumberFrequancy(int arr[], int Number, int n)
{
    int freq = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]==Number)
        {
            freq++;
        }
    }
    return freq;
}
int main()
{
    int n = ReadPositiveNumber("Please enter the number of elements?\n");
    int arr[100];
    ReadArrayElements(arr, n);
    int CheckNumber = ReadPositiveNumber("\nEnter the Number you want to check: ");
    PrintArrayElements(arr, n);
    cout << "\n" << CheckNumber << " is repeated " << NumberFrequancy(arr, CheckNumber, n) << " time(s)\n";
    return 0;
}