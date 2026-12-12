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
bool FindNumberInArray(int arr[], int n, int num, int& index)
{
    bool isfound = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == num)
        {
            isfound = 1;
            index = i;
            break;
        }
    }
    return isfound;
}
int main()
{
    srand((unsigned)time(NULL));
    int n = ReadPositiveNumber("Please enter the number of elements?\n");
    int arr[100];
    FillArray(arr, n);
    cout << "\nArray 1 Elements: ";
    PrintArrayElements(arr, n);
    int num = ReadPositiveNumber("Please enter a number to search for? \n");
    int index = -1;
        cout << "Number you are loking for is: " << num << endl;
    if (FindNumberInArray(arr, n, num, index))
    {
        cout << "The Number found at position: " << index << endl;
        cout << "The Number found its order: " << index + 1 << endl;
    }
    else
    {
        cout << "The Number is not found:-(" << endl;
    }
    return 0;
}