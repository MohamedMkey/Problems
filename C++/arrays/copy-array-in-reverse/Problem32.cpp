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
void FillArrayWithRandomNums(int arr[], int size)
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
void ReverseArrays(int arr1[], int arr2[], int n)
{
    for (int i = 0; i < n; i++)
    {
       arr2[n-1-i] = arr1[i];
    }
}
int main()
{
    srand((unsigned)time(NULL));
    int n = ReadPositiveNumber("Please enter the number of elements?\n");
    int arr[100], arr2[100];
    FillArray(arr, n);
    cout << "\nArray 1 Elements: ";
    PrintArrayElements(arr, n);
    ReverseArrays(arr, arr2, n);
    cout << "\nArray 2 Elements after copying array 1 in revversed order: ";
    PrintArrayElements(arr2, n);
    return 0;
}