#include <iostream>
using namespace std;
int main()
{
    float days, hours, minutes, seconds;
    cin >> days >> hours >> minutes >> seconds;
    float total_seconds = 0;
    total_seconds += ((days*24*60*60)+(hours*60*60)+(minutes*60)+seconds);
    cout << total_seconds << "Seconds" << endl;
}