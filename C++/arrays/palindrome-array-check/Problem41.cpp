#include <iostream>
#include <cstdlib>
using namespace std;
enum enPallindrome{ Pallindrome = 1, NotPallindrome = 2 };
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
void FillArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Enter Element " << i + 1 << ": ";
        cin >> arr[i];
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
void ReverseArrays(int arr1[], int arr2[], int n)
{
    for (int i = 0; i < n; i++)
    {
        arr2[n - 1 - i] = arr1[i];
    }
}
enPallindrome CheckPallindrome(int arr1[], int arr2[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (arr2[i] != arr1[i])
        {
            return enPallindrome::NotPallindrome;
        }
    }
    return enPallindrome::Pallindrome;
}
int main()
{
    srand((unsigned)time(NULL));
    int n = ReadPositiveNumber("Please enter the number of elements?\n");
    int arr[100], arr2[100];
    FillArray(arr, n);
    cout << "\nArray Elements: ";
    PrintArrayElements(arr, n);
    ReverseArrays(arr, arr2, n);
    if (CheckPallindrome(arr, arr2, n)==enPallindrome::Pallindrome)
    {
        cout << "\n\nYes array is Pallindrome\n";
    }
    else
    {
        cout << "\n\nNo array is not Pallindrome\n";
    }
    return 0;
}