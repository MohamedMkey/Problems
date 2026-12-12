#include <iostream>
using namespace std;
int main()
{
	float num1, num2, temp;
	cin >> num1 >> num2;
	cout <<'\n' << num1 << '\n' << num2 << endl << endl;
	temp = num1;
	num1 = num2;
	num2 = temp;
	cout << num1 << '\n' << num2;
}