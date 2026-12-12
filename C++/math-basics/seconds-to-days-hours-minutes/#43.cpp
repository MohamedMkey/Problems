#include <iostream>
using namespace std;
int main()
{
    int total_seconds ;
    cin >> total_seconds;
    int SecondsPerDay = 24 * 60 * 60;
    int SecondsPerHour = 60 * 60;
    int SecondsPerMinute = 60;
    int days, hours, minutes, seconds;
    days = floor(total_seconds / (24 * 60 * 60));
    int reminder = total_seconds % SecondsPerDay;
    hours = floor(reminder / SecondsPerHour);
    reminder = reminder % SecondsPerHour;
    minutes = floor(reminder / SecondsPerMinute);
    reminder %= SecondsPerMinute;
    seconds = reminder;
    cout << days << ":" << hours << ":" << minutes << ":" << seconds << endl;
}