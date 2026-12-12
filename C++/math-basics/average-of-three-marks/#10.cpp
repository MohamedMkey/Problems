#include <iostream>
using namespace std;
int main()
{
	float mark1, mark2, mark3;
	cin >> mark1 >> mark2 >> mark3;
	float sum = mark1 + mark2 + mark3;
	float avg = sum / 3;
	cout << avg << "\n";
}