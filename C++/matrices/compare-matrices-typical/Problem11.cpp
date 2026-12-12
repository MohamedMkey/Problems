#include <iostream>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
bool AreTypical(int arr1[100][100], int arr2[100][100], int rows, int col)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < col; j++)
		{
			if (arr1[i][j]!= arr2[i][j])
			{
				return 0;
			}
		}
	}
	return 1;
}

int main()
{
	srand((unsigned)time(NULL));
	int arr1[100][100];
	int arr2[100][100];
	cout << "The Following is a 3x3 random matrix1:\n";
	MYOp::FillMatrixWithRandomNums(arr1, 3, 3);
	Out::PrintMatrixElements(arr1, 3, 3);
	cout << "The Following is a 3x3 random matrix2:\n";
	MYOp::FillMatrixWithRandomNums(arr2, 3, 3);
	Out::PrintMatrixElements(arr2, 3, 3);

	if (AreTypical(arr1, arr2, 3, 3))
	{
		cout << "\nYes: matrices are Typical.\n";
	}
	else
	{
		cout << "\nNo: matrices are NOT Typical.\n";
	}

}