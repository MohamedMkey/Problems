#include <iostream>
#include<vector>
using namespace std;
void print_cycles(vector<int> p)
{
    int n = p.size();
    vector<bool> visited(n, false);
    cout << "Cycles:\n";
    for (int i = 0; i < n; i++)
    {
        if (!visited[i])
        {
            cout<<"(";
            int current = i;
            while (!visited[current])
            {
                cout<<current<<" ";
                visited[current]=true;
                current = p[current];
            }
            cout<<")";
        }
    }
}
int main()
{
    vector<int> p = {6, 4, 2, 8, 0, 7, 9, 3, 5, 1};
    print_cycles(p);
}