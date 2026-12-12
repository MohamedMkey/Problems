#include <iostream>
using namespace std;
int main()
{
    int loanamount, monthlypayment;
    cin >> loanamount >> monthlypayment;
    int months = loanamount / monthlypayment;
    cout << months << " Months" << endl;
}