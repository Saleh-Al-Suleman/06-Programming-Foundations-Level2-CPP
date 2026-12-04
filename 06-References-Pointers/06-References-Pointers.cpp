// 06-References-Pointers.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

// Call by Value: receives a copy of the variable
void FunctionByValue(int x)
{
    x++;
}

// Call by Reference: receives a reference to the original variable in memory
void FunctionByReference(int& x)
{
    x++;
}

// Function taking pointers to swap original variables in memory
void Swap(int* n1, int* n2)
{
    int temp = *n1;
    *n1 = *n2;
    *n2 = temp;
}

struct stEmployee
{
    string Name;
    float Salary;
};

int main()
{

    // Lesson #36 - Call By Reference vs Call By Value
    /*int a = 10;

    cout << "\nInitial value of a: " << a << endl;
    cout << "Memory address of a (&a): " << &a << endl;

    FunctionByValue(a);
    cout << "\nAfter FunctionByValue(a), a = " << a << endl;

    FunctionByReference(a);
    cout << "After FunctionByReference(a), a = " << a << endl;*/

    // Lesson #37 - Creating References
    /*int a = 10;
    int& x = a; // x is a reference (alias) to variable a

    cout << "\nMemory address of a (&a): " << &a << endl;
    cout << "Memory address of x (&x): " << &x << endl;

    cout << "\nInitial values: a = " << a << ", x = " << x << endl;

    // Modifying x also modifies a
    x = 20;
    cout << "After setting x = 20: a = " << a << ", x = " << x << endl;

    // Modifying a also modifies x
    a = 30;
    cout << "After setting a = 30: a = " << a << ", x = " << x << endl;*/


    // Lesson #38 - What is Pointer?
    /*int a = 10;

    cout << "\na value        = " << a << endl;
    cout << "a address (&a) = " << &a << endl;

    // Declare a pointer to int and store the address of variable 'a'
    int* p;
    p = &a;

    cout << "\nPointer value (address stored in p) = " << p << endl;
    cout << "Pointer own address (&p)            = " << &p << endl;*/

    // Lesson #39 - Dereferencing Pointer
    /*int a = 10;

    cout << "\na value        = " << a << endl;
    cout << "a address (&a) = " << &a << endl;

    int* p = &a;

    cout << "-----------------------------------------";
    cout << "\nPointer value (p)        = " << p << endl;
    cout << "Value pointed to (*p)    = " << *p << endl;

    // Modifying the value via pointer dereferencing
    *p = 20;
    cout << "-----------------------------------------";
    cout << "\nAfter setting *p = 20:" << endl;
    cout << "a value  = " << a << endl;
    cout << "*p value = " << *p << endl;

    // Modifying the original variable directly
    a = 30;
    cout << "-----------------------------------------";
    cout << "\nAfter setting a = 30:" << endl;
    cout << "a value  = " << a << endl;
    cout << "*p value = " << *p << endl;*/

    // Lesson #40 - Common Mistakes with Pointers
    /*int x = 10, y = 20;

    // Always initialize pointers (either with an address or nullptr)
    int* p = nullptr;

    // Mistake 1: p = x;      (Wrong! p expects an address, not a value)
    p = &x;                 // Correct: assign address of x to p

    // Mistake 2: *p = &y;    (Wrong! *p expects a value, not an address)
    *p = y;                 // Correct: assign value of y to the memory pointed to by p

    cout << "\n\tx value  = " << x << endl;
    cout << "\t*p value = " << *p << endl;
    cout << "\tAddress stored in p = " << p << endl;*/


    // Lesson #41 - Pointers vs References
    /*int a = 10;
    int& x = a; // Reference: permanently bound to 'a'

    cout << "\n--------------------------------------------------\n";
    cout << "Address of a (&a): " << &a << endl;
    cout << "Address of x (&x): " << &x << endl;

    int* p = &a; // Pointer: currently points to 'a'
    cout << "\n--------------------------------------------------\n";
    cout << "Pointer p initially points to 'a':" << endl;
    cout << "p address  = " << p << endl;
    cout << "*p value   = " << *p << endl;

    int b = 20;
    // Reassigning the pointer to point to 'b' instead of 'a'
    p = &b;
    cout << "\n--------------------------------------------------\n";
    cout << "After redirecting pointer p = &b:" << endl;
    cout << "Address of b (&b): " << &b << endl;
    cout << "p address        = " << p << endl;
    cout << "*p value         = " << *p << endl;
    cout << "a value (unchanged) = " << a << endl;
    cout << "--------------------------------------------------\n";*/


    // Lesson #42 - Pointer to Void (void*)
    /*void* ptr;

    float f1 = 10.5f;
    int x = 50;

    // 1. Pointing to a float variable
    ptr = &f1;
    cout << "--------------------------------------------------\n";
    cout << "Float address stored in ptr : " << ptr << endl;
    cout << "Float value via static_cast : " << *(static_cast<float*>(ptr)) << endl;

    // 2. Reassigning the same void pointer to an int variable
    ptr = &x;
    cout << "\n--------------------------------------------------\n";
    cout << "Int address stored in ptr   : " << ptr << endl;
    cout << "Int value via static_cast   : " << *(static_cast<int*>(ptr)) << endl;
    cout << "--------------------------------------------------\n";*/


    // Lesson #43 - Call by Reference: Using Pointers
    /*int a = 1, b = 2;
    cout << "\n------------------------------------------\n";
    cout << "Before swapping:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    // Pass memory addresses of 'a' and 'b' to the function
    Swap(&a, &b);
    cout << "\n------------------------------------------";
    cout << "\nAfter swapping:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;*/


    // Lesson #44 - Pointers and Arrays
    /*int arr[4] = {10, 20, 30, 40};
    int* ptr = arr; // Equivalent to: int* ptr = &arr[0];

    cout << "\n-----------------------------------\n";
    cout << "  Memory Addresses:\n";
    cout << "-----------------------------------\n";
    for (int i = 0; i < 4; i++)
    {
        cout << "Address of arr[" << i << "] : " << (ptr + i) << endl;
    }

    cout << "\n-----------------------------------\n";
    cout << "  Values via Pointer Arithmetic:\n";
    cout << "-----------------------------------\n";
    for (int i = 0; i < 4; i++)
    {
        cout << "Value at *(ptr + " << i << ") : " << *(ptr + i) << endl;
    }
    cout << "-----------------------------------\n";*/


    // Lesson #45 - Pointers and Structure
    stEmployee Employee1, * ptr;

    Employee1.Name = "Saleh Al-Suleman";
    Employee1.Salary = 5000;
    cout << "\n-----------------------------------------------\n";
    cout << "Direct Access via Dot Operator (.):" << endl;
    cout << "Name   : " << Employee1.Name << endl;
    cout << "Salary : " << Employee1.Salary << endl;

    // Point ptr to Employee1's memory address
    ptr = &Employee1;

    cout << "\n-----------------------------------------------\n";
    cout << "Pointer Access via Arrow Operator (->):" << endl;
    cout << "Pointer Address : " << ptr << endl;
    cout << "Name            : " << ptr->Name << endl;
    cout << "Salary          : " << ptr->Salary << endl;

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
