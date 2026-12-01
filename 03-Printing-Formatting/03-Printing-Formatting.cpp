// 03-Printing-Formatting.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>

using namespace std;

void MyFunc()
{
    static int number = 1;
    cout << "Value of number: " << number << endl;

    number++;
}

int main()
{
    // Lesson #20 - Static Variables
    /*MyFunc();
    MyFunc();
    MyFunc();
    MyFunc();*/

    // Lesson #21 - Automatic Variables
    /*auto x = 10; // Type deduced as int
    auto y = 12.5; // Type deduced as double
    auto z = "Saleh"; // Type deduced as const char*

    cout << "\n----------------------------------------------------------------------------\n";    
    cout << "Value of \"atuo x = 10\": " << x << " \'Type deduced as int\'" << endl;
    cout << "Value of \"atuo y = 12.5\": " << y << " \'Type deduced as double\'" << endl;
    cout << "Value of \"atuo z = Saleh\": " << z <<" \'Type deduced as const char*\'" << endl;
    cout << "----------------------------------------------------------------------------\n";*/

    // Lesson #22 - Register Variables
    // Note: 'register' keyword is deprecated/removed in modern C++ (C++17 and later).
    // Modern compilers automatically optimize variable storage in CPU registers.
   
    /*int FastCounter = 0; // Compiler optimizes this automatically
    for (int i = 0; i < 5; i++)
    {
        FastCounter += i;
    }
    cout << "\nFast Counter = " << FastCounter << endl;*/

    // Lesson #23 - Integer Format (printf)
    /*int Page = 1, TotalPages = 10;

    // Print string and int variables
    cout << "\n----------------------------------------------\n";
    cout << "      Print string and int variables";
    cout << "\n----------------------------------------------\n";
    printf("The page number = %d \n", Page);
    printf("You are in Page %d of %d \n", Page, TotalPages);

    // Width specification with leading zeros
    cout << "\n----------------------------------------------\n";
    cout << "     Width specification with leading zeros";
    cout << "\n----------------------------------------------\n";
    printf("The page number = %0*d \n", 2, Page);
    printf("The page number = %0*d \n", 3, Page);
    printf("The page number = %0*d \n", 4, Page);
    printf("The page number = %0*d \n", 5, Page);
    printf("The page number = %*d \n", 5, Page);


    // Width specification with leading spaces
    cout << "\n----------------------------------------------\n";
    cout << "     Width specification with leading spaces";
    cout << "\n----------------------------------------------\n";
    int Number1 = 20, Number2 = 30;
    printf("The Result of %d + %d = %d \n", Number1, Number2, Number1 + Number2);*/

    // Lesson #24 - Float Format (printf)
    /*float PI = 3.14159265;

    // Precision specification
    cout << "\n----------------------------------------------\n";
    cout << "      Precision specification";
    cout << "\n----------------------------------------------\n";
    printf("Precision specification of %.*f\n", 1, PI);
    printf("Precision specification of %.*f\n", 2, PI);
    printf("Precision specification of %.*f\n", 3, PI);
    printf("Precision specification of %.*f\n", 4, PI);

    float x = 7.0, y = 9.0;
    printf("\nThe float division is : %.3f / %.3f = %.3f \n\n", x, y, x / y);

    double d = 12.45;
    printf("The double value is : %.3f \n", d);
    printf("The double value is : %.4f \n", d);*/

    // Lesson #25 - String and Char Format (printf)
    /*string Name = "Saleh Al-Suleman";
    char SchoolName[] = "Programming Advices";

    // Print string and char
    cout << "\n----------------------------------------------\n";
    cout << "\t\tPrint string";
    cout << "\n----------------------------------------------\n";
    printf("Dear %s, How are you?\n\n", Name.c_str());
    printf("Welcome to %s School!\n\n", SchoolName);

    char c = 'S';
    cout << "\n----------------------------------------------\n";
    cout << "\t\tPrint char";
    cout << "\n----------------------------------------------\n";
    printf("Setting the width of c : %*c \n", 1, c);
    printf("Setting the width of c : %*c \n", 2, c);
    printf("Setting the width of c : %*c \n", 3, c);
    printf("Setting the width of c : %*c \n", 4, c);
    printf("Setting the width of c : %*c \n", 5, c);*/


    // Lesson #26 - Setw Manipulator

    cout << "\n\n\t|---------|--------------------------------|---------|" << endl;
    cout << "\t|  Code   |               Name             |  Mark   |" << endl;
    cout << "\t|---------|--------------------------------|---------|" << endl;

    cout << "\t|" << setw(9) << left << "C101" << "|" << setw(32) << "Introduction to Programming 1" << "|" << setw(9) << "95" << "|" << endl;
    cout << "\t|" << setw(9) << "C102" << "|" << setw(32) << "Computer Hardware Basics" << "|" << setw(9) << "88" << "|" << endl;
    cout << "\t|" << setw(9) << "C1035243" << "|" << setw(32) << "Network" << "|" << setw(9) << "75" << "|" << endl;

    cout << "\t|" << "---------|--------------------------------|---------|" << endl;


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
