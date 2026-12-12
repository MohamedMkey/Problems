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
void ShuffleArray(int arr[], int n)
{
    for (int i = 1; i <= n; i++)
    {
        int x = RandomNumber(0, 9);
        int y = RandomNumber(0, 9);
        swap(arr[x], arr[y]);
    }
}
void FillArray1ToN(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        arr[i] = i+1;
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
int main()
{
    srand((unsigned)time(NULL));
    int n = ReadPositiveNumber("Please enter the number of elements?\n");
    int arr[100];
    FillArray1ToN(arr, n);
    cout << "\nArray Elements before shuffle: ";
    PrintArrayElements(arr, n);
    ShuffleArray(arr, n);
    cout << "\nArray Elements After shuffle: ";
    PrintArrayElements(arr, n);
    return 0;
}