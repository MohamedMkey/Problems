#pragma once
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

namespace MYOp
{

    int ReverseNumber(int Number)
    {
        int ReverseNum = 0;
        while (Number != 0)
        {
            ReverseNum *= 10;
            ReverseNum += Number % 10;
            Number /= 10;
        }
        return ReverseNum;
    }

    int RandomNumber(int From, int To)
    {
        int randNum = rand() % (To - From + 1) + From;
        return randNum;
    }

    void FillArrayWithRandomNums(int arr[], int size)
    {
        for (int i = 0; i < size; i++)
        {
            arr[i] = RandomNumber(1, 100);
        }
    }

    void FillMatrixWithRandomNums(int arr[100][100], int Rows, int Columns)
    {
        for (int i = 0; i < Rows; i++)
        {
            for (int j = 0; j < Columns ; j++)
            {
                arr[i][j] = RandomNumber(1, 100);
            }
        }
    }

    void FillMatrixWithOrderedNums(int arr[100][100], int Rows, int Columns)
    {
        int x = 1;
        for (int i = 0; i < Rows; i++)
        {
            for (int j = 0; j < Columns; j++)
            {
                arr[i][j] = x;
                x++;
            }
        }
    }

    enum enPrimNotPrime { Prime = 1, NotPrime = 2 };
    enPrimNotPrime CheckPrime(int Number)
    {
        int M = round(Number / 2);
        for (int Counter = 2; Counter <= M; Counter++)
        {
            if (Number % Counter == 0)
                return enPrimNotPrime::NotPrime;
        }
        return enPrimNotPrime::Prime;
    }

    void NewReverseArrays(int arr1[], int arr2[], int n)
    {
        for (int i = 0; i < n; i++)
        {
            arr2[n - 1 - i] = arr1[i];
        }
    }
    
    enum enPallindrome { Pallindrome = 1, NotPallindrome = 2 };
    enPallindrome CheckPallindrome(int arr1[], int arr2[], int n)
    {
        for (int i = 0; i < n; i++)
        {
            if (arr2[i] != arr1[i])
            {
                return enPallindrome::NotPallindrome;
            }
        }
        return enPallindrome::Pallindrome;
    }

    int CountArrayOddNums(int arr1[], int n)
    {
        int OddCount = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr1[i] % 2 == 1)
                OddCount++;
        }
        return OddCount;
    }

    int CountArrayEvenNums(int arr1[], int n)
    {
        int EvenCount = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr1[i] % 2 == 0)
                EvenCount++;
        }
        return EvenCount;
    }

    int CountArrayPositveNums(int arr1[], int n)
    {
        int PositveCount = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr1[i] > 0)
                PositveCount++;
        }
        return PositveCount;
    }

    int CountArrayNegativeNums(int arr1[], int n)
    {
        int NegativeCount = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr1[i] < 0)
                NegativeCount++;
        }
        return NegativeCount;
    }

    float GetFractionPart(float Number)
    {

        return Number - int(Number);
    }

    bool IsNumberInMatrix(int Matrix1[3][3], int Number, short Rows,
        short Cols)
    {
        for (short i = 0; i < Rows; i++)
        {
            for (short j = 0; j < Cols; j++)
            {
                if (Matrix1[i][j] == Number)
                {
                    return true;
                }
            }
        }
        return false;
    }

    int MinNumberInMatrix(int Matrix1[3][3], short Rows, short Cols)
    {
        int Min = Matrix1[0][0];
        for (short i = 0; i < Rows; i++)
        {
            for (short j = 0; j < Cols; j++)
            {
                if (Matrix1[i][j] < Min)
                {
                    Min = Matrix1[i][j];
                }
            }
        }
        return Min;
    }

    int MaxNumberInMatrix(int Matrix1[3][3], short Rows, short Cols)
    {
        int Max = Matrix1[0][0];
        for (short i = 0; i < Rows; i++)
        {
            for (short j = 0; j < Cols; j++)
            {
                if (Matrix1[i][j] > Max)
                {
                    Max = Matrix1[i][j];
                }
            }
        }
        return Max;
    }

    string AllStringToUppercase(string s)
    {
        for (int i = 0; i < s.size(); i++)
        {
            s[i] = toupper(s[i]);
        }
        return s;
    }

    string AllStringToLowercase(string s)
    {
        cout << "\nString after conversion to lowercase: \n";
        for (int i = 0; i < s.size(); i++)
        {
            s[i] = tolower(s[i]);
        }
        return s;
    }

    char InvertCharacter(char Ch)
    {
        return (isupper(Ch)) ? tolower(Ch) : toupper(Ch);
    }



}