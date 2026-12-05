// 07-Dynamic-Memory.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
    //Lesson #46: Dynamic Memory Allocation (new and delete)
    /*// 1. Declare pointers and initialize to nullptr
    int* ptrX = nullptr;
    float* ptrY = nullptr;

    // 2. Dynamically allocate memory on the Heap
    ptrX = new int;
    ptrY = new float;

    // 3. Assign values to the allocated memory
    *ptrX = 45;
    *ptrY = 58.35f;

    cout << "\n--------------------------------------------------\n";
    cout << "Dynamic Int Address   : " << ptrX << endl;
    cout << "Dynamic Int Value     : " << *ptrX << endl;
    cout << "--------------------------------------------------\n";
    cout << "Dynamic Float Address : " << ptrY << endl;
    cout << "Dynamic Float Value   : " << *ptrY << endl;
    cout << "--------------------------------------------------\n";

    // 4. Deallocate memory safely to prevent memory leaks
    delete ptrX;
    delete ptrY;

    // 5. Prevent dangling pointers
    ptrX = nullptr;
    ptrY = nullptr;*/


    // Lesson #47: Dynamic Arrays (new and delete[])
    /*int numStudents = 0;

    cout << "\nEnter total number of students: ";
    cin >> numStudents;

    // 1. Dynamically allocate an array on the Heap at runtime
    float* ptrGrades = new float[numStudents];

    // 2. Input grades using pointer/array indexing
    cout << "\n--------------------------------------------------\n";
    cout << "Enter grades for " << numStudents << " students:\n";
    for (int i = 0; i < numStudents; i++)
    {
        cout << "Student #" << i + 1 << " grade: ";
        cin >> *(ptrGrades + i); // Equivalent to ptrGrades[i]
    }

    // 3. Display stored grades and their memory addresses
    cout << "\n--------------------------------------------------\n";
    cout << "Displaying Student Grades:\n";
    for (int i = 0; i < numStudents; i++)
    {
        cout << "Student #" << i + 1 << " : " << *(ptrGrades + i)
            << "  (Address: " << (ptrGrades + i) << ")\n";
    }
    cout << "--------------------------------------------------\n";

    // 4. Deallocate the entire dynamic array safely
    delete[] ptrGrades;
    ptrGrades = nullptr;*/

    
    // Lesson #48: Stack vs. Heap Memory Layout
    int stackVar = 100;             // Allocated automatically on the Stack
    int* heapPtr = new int(200);    // Pointer 'heapPtr' is on Stack, value '200' is on Heap

    cout << "\n--------------------------------------------------\n";
    cout << "Stack Variable Address (&stackVar) : " << &stackVar << endl;
    cout << "Stack Variable Value   (stackVar)  : " << stackVar << endl;
    cout << "--------------------------------------------------\n";
    cout << "Pointer Own Address    (&heapPtr)  : " << &heapPtr << "  (Stored on Stack)\n";
    cout << "Heap Data Address      (heapPtr)   : " << heapPtr << "  (Stored on Heap)\n";
    cout << "Heap Data Value        (*heapPtr)  : " << *heapPtr << endl;
    cout << "--------------------------------------------------\n";

    // Clean up Heap memory
    delete heapPtr;
    heapPtr = nullptr;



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
