#include <iostream>
#include <string>
#include <iomanip>
#include <algorithm>
using namespace std;
int max1(int arr[], int n)
{
    int max = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]>max)
        {
            max = arr[i];
        }
    }
    return max;
}
int min1(int arr[], int n)
{
    int min = 1e9;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]<min)
        {
            min = arr[i];
        }
    }
    return min;
}
int prime1(int arr[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]<=1)
        {
            continue;
        }
        bool is_prime=true;
        for (int j = 2; j*j <= arr[i]; j++)
        {
            if (arr[i]==j)
            {
                continue;
            }
            if (arr[i]%j==0)
            {
                is_prime=false;
                break;
            }
        }
        if (is_prime)
        {
            count++;
        }
    }
    return count;
}
int palindrome1(int arr[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        bool is_palindrome=true;
        string num = to_string(arr[i]);
        string r_num = "";
        int size = num.size();
        for (int j = size-1; j >=0; j--)
        {
            r_num+=num[j];
        }
        if (num!=r_num)
        {
            is_palindrome=false;
        }
        if (is_palindrome)
        {
            count++;
        }
    }
    return count;
}
int max_divisors(int arr[], int n)
{
    int count[1000] = {0};
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j <= arr[i]; j++)
        {
            if (arr[i]%j==0)
            {
                count[i]++;
            }
        }
    }
    int max_divisor=0;
    int max_num=0;
    for (int i = 0; i < n; i++)
    {
        if (max_divisor==count[i])
        {
            if (max_num<arr[i])
            {
                max_num=arr[i];
            }
        }
        else if (count[i]>max_divisor)
        {
            max_num=arr[i];
            max_divisor=count[i];
        }
    }
    return max_num;
}
int main() 
{
    int n; cin>>n;
    int arr [110];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    cout<<"The maximum number : "<<max1(arr, n)<<endl;
    cout<<"The minimum number : "<<min1(arr, n)<<endl;
    cout<<"The number of prime numbers : "<<prime1(arr, n)<<endl;
    cout<<"The number of palindrome numbers : "<<palindrome1(arr, n)<<endl;
    cout<<"The number that has the maximum number of divisors : "<<max_divisors(arr, n)<<endl;
    return 0;
}