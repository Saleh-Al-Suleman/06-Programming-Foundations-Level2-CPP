// 04-Arrays-Advanced.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <cstdio>

using namespace std;

int main()
{
    // Lesson #27 - Two-Dimensional Arrays formatted with setw and printf
   /* int x[3][4] = {
        {1, 2, 3, 4},{5, 6, 7, 8},{9, 10, 11, 12}
    };

    // Table Header
    cout << "\n\t+--------+--------+--------+--------+" << endl;
    cout << "\t| Col 0  | Col 1  | Col 2  | Col 3  |" << endl;
    cout << "\t+--------+--------+--------+--------+" << endl;

    // Nested loops to iterate through rows and columns
    for (int i = 0; i < 3; i++)
    {
        cout << "\t|";
        for (int j = 0; j < 4; j++)
        {
            // Using printf for zero-padded formatting inside setw column width
            char FormattedNum[10];
            sprintf_s(FormattedNum, "%02d", x[i][j]);

            cout << "   " << setw(5) << left << FormattedNum << "|";
        }
        cout << "\n\t+--------+--------+--------+--------+" << endl;
    }
    */


    // Lesson #27 - Exercise: 10x10 Multiplication Table using 2D Array
    int MultiplicationTable[10][10];

    // 1. Populate the 2D array
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            MultiplicationTable[i][j] = (i + 1) * (j + 1);
        }
    }

    // 2. Print the 2D array formatted with printf
    cout << "\n\t--- 10x10 Multiplication Table ---\n\n";
    for (int i = 0; i < 10; i++)
    {
        cout << "\t";
        for (int j = 0; j < 10; j++)
        {
            printf("%0*d  ", 2, MultiplicationTable[i][j]);
        }
        cout << endl;
    }
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
