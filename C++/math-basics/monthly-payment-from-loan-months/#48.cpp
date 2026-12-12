#include <iostream>
using namespace std;
int main()
{
    int loanamount, months;
    cin >> loanamount >> months;
    int monthlypayment = loanamount / months;
    cout << monthlypayment << endl;
}