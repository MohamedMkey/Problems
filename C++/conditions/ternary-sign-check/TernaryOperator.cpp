#include <iostream>
using namespace std;
int main()
{
    int Number; cin >> Number;

    cout << ((Number > 0) ? "Positive\n" : "Negative\n");

    cout << ((Number == 0) ? "Zero" : (Number > 0) ? "Positive" : "Negative");
}