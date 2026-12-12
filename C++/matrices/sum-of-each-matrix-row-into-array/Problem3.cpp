#include <iostream>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
void SumOfRow(int arr[100][100], int RowsSum[100], int RowNum, int Column)
{
	for (int i = 0; i < 3; i++)
	{
		int SumOfRow = 0;
		for (int j = 0; j < Column; j++)
		{
			SumOfRow += arr[i][j];
		}
		RowsSum[i] = SumOfRow;
	}
}
void PrintSumOfEachRow(int arr[100])
{
	for (int i = 0; i < 3; i++)
	{
		cout << "Row " << i + 1 << " Sum = " << arr[i] << endl;
	}
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[100][100];
	int RowsSum[100];
	cout << "The Following is a 3x3 random matrix:\n";
	MYOp::FillMatrixWithRandomNums(arr, 3, 3);
	Out::PrintMatrixElements(arr, 3, 3);
	cout << "\nThe following are the sum of each row in the matrix: \n";
	SumOfRow(arr, RowsSum, 3, 3);
	PrintSumOfEachRow(RowsSum);
}