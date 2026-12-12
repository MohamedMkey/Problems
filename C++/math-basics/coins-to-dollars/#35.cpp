#include <iostream>
using namespace std;
int main()
{
    float pennies, nickels, dimes, quarters, dollars;
    cin >> pennies >> dimes >> nickels >> quarters >> dollars;
    float total_pennies = pennies + (nickels * 5) + (dimes * 10) + (quarters * 25) + (dollars * 100);
    float total_dollars = total_pennies / 100;
    cout << total_pennies << "Pennies" << endl;
    cout << total_dollars << "Dollars" << endl;
}