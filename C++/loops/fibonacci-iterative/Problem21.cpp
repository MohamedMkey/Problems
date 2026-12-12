#include <iostream>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
void PrintFibonnaci(int n)
{
	int fib1 = 1;
	int fib2 = 1;
	cout << fib1 << "    " << fib2 << "    ";
	for (int i = 3; i <= n; i++)
	{
		int fib3 = fib1 + fib2;
		cout << fib3 << "    ";
		fib1 = fib2;
		fib2 = fib3;
	}
}
int main()
{
	PrintFibonnaci(10);
}