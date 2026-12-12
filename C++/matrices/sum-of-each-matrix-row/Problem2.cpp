#include <iostream>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
int SumOfRow(int arr[100][100], int RowNum, int Column)
{
	int SumOfRow = 0;
	for (int j = 0; j < Column; j++)
	{
		SumOfRow += arr[RowNum][j];
	}
	return SumOfRow;
}
void PrintSumOfEachRow(int arr[100][100])
{
	for (int i = 0; i < 3; i++)
	{
		cout << "Row " << i + 1 << " Sum = " << SumOfRow(arr, i, 3) << endl;
	}
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[100][100];
	cout << "The Following is a 3x3 random matrix:\n";
	MYOp::FillMatrixWithRandomNums(arr, 3, 3);
	Out::PrintMatrixElements(arr, 3, 3);
	cout << "\nThe following are the sum of each row in the matrix: \n";
	PrintSumOfEachRow(arr);
}