#include <iostream>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
int main()
{
	srand((unsigned)time(NULL));
	int arr[100][100];
	cout << "The Following is a 3x3 random matrix:\n";
	MYOp::FillMatrixWithRandomNums(arr, 3, 3);
	Out::PrintMatrixElements(arr, 3, 3);
}