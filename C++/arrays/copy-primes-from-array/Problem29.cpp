#include <iostream>
#include <cstdlib>
using namespace std;
enum enPrimNotPrime { Prime = 1, NotPrime = 2 };
enPrimNotPrime CheckPrime(int Number)
{
    int M = Number;
    for (int Counter = 2; Counter*Counter <= M; Counter++)
    {
        if (Number % Counter == 0)
            return enPrimNotPrime::NotPrime;
    }
    return enPrimNotPrime::Prime;
}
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
int CopyPrimeArray(int filledarr[], int emptyarr[], int n)
{
    int size = 0;
    for (int i = 0; i < n; i++)
    {
        if (CheckPrime(filledarr[i]) == enPrimNotPrime::Prime)
        {
            emptyarr[size] = filledarr[i];
            size++;
        }
    }
    return size;
}
int main()
{
    srand((unsigned)time(NULL));
    int n = ReadPositiveNumber("Please enter the number of elements?\n");
    int arr[100], arr2[100];
    FillArray(arr, n);
    cout << "\nArray 1 Elements: ";
    PrintArrayElements(arr, n);
    CopyPrimeArray(arr, arr2, n);
    cout << "\nPrime Elements in Array2: ";
    PrintArrayElements(arr2, CopyPrimeArray(arr, arr2, n));

    return 0;
}