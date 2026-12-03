// 05-Vectors.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>

using namespace std;

struct stEmployee
{
    string FirstName;
    string LastName;
    float Salary;
};

int main()
{
    // Lesson #28 - Vector: Declaration and Initialization
    // Syntax: std::vector<DataType> VectorName;

    /*vector<int> vNumbers = {10, 20, 30, 40, 50};

    cout << "-----------------------------------\n";
    cout << "  Numbers Vector: ";

    // Using Ranged Loop with reference (&) for better performance (avoids copying)
    for (int& Number : vNumbers)
    {
        cout << Number << " ";
    }
    cout << "\n-----------------------------------\n";*/

    // Lesson #29 - Add Elements to Vector (push_back)

    /*vector<int> vNumbers;
    char ReadMore = 'Y';
    int Number = 0;

    while (ReadMore == 'Y' || ReadMore == 'y')
    {
        cout << "Please enter a number: ";
        cin >> Number;

        // Appends the new element to the end of the vector dynamically
        vNumbers.push_back(Number);

        cout << "Do you want to read more numbers? Y/N? ";
        cin >> ReadMore;
    }

    cout << "\n-----------------------------------\n";
    cout << "  Entered Vector Numbers: ";
    for (int& Num : vNumbers)
    {
        cout << Num << " ";
    }
    cout << "\n-----------------------------------\n";*/

    // Lesson #30 - Vector of Structure
    /*vector<stEmployee> vEmployees;
    char ReadMore = 'Y';

    while (ReadMore == 'Y' || ReadMore == 'y')
    {
        stEmployee TempEmployee;

        cout << "\nEnter First Name: ";
        cin >> TempEmployee.FirstName;

        cout << "Enter Last Name: ";
        cin >> TempEmployee.LastName;

        cout << "Enter Salary: ";
        cin >> TempEmployee.Salary;

        vEmployees.push_back(TempEmployee);

        cout << "\nDo you want to add more employees? Y/N? ";
        cin >> ReadMore;
    }

    cout << "\n-----------------------------------\n";
    cout << "  Employees List:\n";
    cout << "-----------------------------------\n";

    for (stEmployee& Employee : vEmployees)
    {
        cout << "First Name : " << Employee.FirstName << endl;
        cout << "Last Name  : " << Employee.LastName << endl;
        cout << "Salary     : " << Employee.Salary << endl;
        cout << "-----------------------------------\n";
    }*/

    // Lesson #31 - Remove Elements from Vector (pop_back & clear)
    /*vector<int> vNumbers;

    vNumbers.push_back(10);
    vNumbers.push_back(20);
    vNumbers.push_back(30);
    vNumbers.push_back(40);
    vNumbers.push_back(50);

    cout << "Initial Vector Size: " << vNumbers.size() << endl;

    // Safely remove the last two elements
    if (!vNumbers.empty())
        vNumbers.pop_back();

    if (!vNumbers.empty())
        vNumbers.pop_back();

    cout << "\n-----------------------------------\n";
    cout << "  Vector after pop_back() twice: ";
    for (int& Number : vNumbers)
    {
        cout << Number << " ";
    }
    cout << "\n  Current Size: " << vNumbers.size() << endl;
    cout << "-----------------------------------\n";

    // Remove all remaining elements
    vNumbers.clear();
    cout << "Vector Size after clear(): " << vNumbers.size() << endl;*/

    // Lesson #32 - Vector Functions
    /*vector<int> vNumbers;

    vNumbers.push_back(10);
    vNumbers.push_back(20);
    vNumbers.push_back(30);
    vNumbers.push_back(40);
    vNumbers.push_back(50);

    cout << "\n-----------------------------------\n";
    cout << "First Element : " << vNumbers.front() << endl;
    cout << "Last Element  : " << vNumbers.back() << endl;
    cout << "Size          : " << vNumbers.size() << endl;
    cout << "Capacity      : " << vNumbers.capacity() << endl;
    cout << "Is Empty?     : " << vNumbers.empty() << endl;
    cout << "-----------------------------------\n";*/

    // Lesson #33 - Access Elements (.at() vs [])
    /*vector<int> vNumbers = {10, 20, 30, 40, 50};

    cout << "\n-----------------------------------\n";
    cout << "  Using .at(i):\n";
    cout << "-----------------------------------\n";
    cout << "Element at Index 0: " << vNumbers.at(0) << endl;
    cout << "Element at Index 2: " << vNumbers.at(2) << endl;
    cout << "Element at Index 4: " << vNumbers.at(4) << endl;

    cout << "\n-----------------------------------\n";
    cout << "  Using [i]:\n";
    cout << "-----------------------------------\n";
    cout << "Element at Index 0: " << vNumbers[0] << endl;
    cout << "Element at Index 2: " << vNumbers[2] << endl;
    cout << "Element at Index 4: " << vNumbers[4] << endl;
    cout << "-----------------------------------\n";*/

    // Lesson #34 - Change Elements
    /*vector<int> vNumbers = {1, 2, 3, 4, 5};

    cout << "\nInitial Vector: ";
    for (const int& i : vNumbers)
    {
        cout << i << " ";
    }

    // 1. Modify all elements using a reference (&) in ranged loop
    for (int& i : vNumbers)
    {
        i = 20;
    }

    cout << "\n\nUpdated Vector (all set to 20): ";
    for (const int& i : vNumbers)
    {
        cout << i << " ";
    }

    // 2. Modify specific elements by index
    vNumbers[1] = 40;
    vNumbers.at(2) = 80;
    vNumbers.at(4) = 90;

    cout << "\n\nFinal Vector after index updates: ";
    for (const int& i : vNumbers)
    {
        cout << i << " ";
    }
    cout << endl;*/

    // Lesson #35 - Vector Iterators
    vector<int> vNumbers = { 1, 2, 3, 4, 5 };

    // Declare iterator
    vector<int>::iterator iter;
    cout << "\n---------------------------------------------\n";
    cout << "  Vector elements using iterator: ";
    for (iter = vNumbers.begin(); iter != vNumbers.end(); iter++)
    {
        cout << *iter << " ";
    }
    cout << "\n---------------------------------------------\n";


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
