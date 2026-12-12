#include <iostream>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
bool IsIdentity(int arr1[100][100], int rows, int col)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < col; j++)
		{
			if (i==j)
			{
				if (arr1[i][j] != 1)
				{
					return 0;
				}
			}
			else
			{
				if (arr1[i][j] != 0)
				{
					return 0;
				}
			}
		}
	}
	return 1;
}

int main()
{
	srand((unsigned)time(NULL));
	int arr1[100][100];
	cout << "The Following is a 3x3 random matrix1:\n";
	MYOp::FillMatrixWithRandomNums(arr1, 3, 3);
	Out::PrintMatrixElements(arr1, 3, 3);
	
	if (IsIdentity(arr1, 3, 3))
	{
		cout << "\nYes: matrix is identity.\n";
	}
	else
	{
		cout << "\nNo: matrix is NOT identity.\n";
	}

}