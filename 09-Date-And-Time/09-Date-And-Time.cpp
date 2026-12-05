// 09-Date-And-Time.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>

using namespace std;

int main()
{
    // Lesson #58: Datetime - Local / UTC Time

    /*// 1. Get current system time in seconds since January 1, 1970 (Epoch)
    time_t t = time(0);

    // 2. Convert time_t to readable Local Time string
    char* dt = ctime(&t);

    cout << "--------------------------------------------------\n";
    cout << "Local Date and Time : " << dt;

    // 3. Convert time_t to tm structure for UTC (GMT) time
    tm* gmtm = gmtime(&t);

    // 4. Convert UTC tm structure to readable string
    dt = asctime(gmtm);
    cout << "UTC Date and Time   : " << dt;
    cout << "--------------------------------------------------\n";*/


    // Lesson #59: Datetime Structure (tm)
    time_t t = time(0);         // Get current time in seconds
    tm* now = localtime(&t);    // Fill tm structure with local time components

    cout << "\n--------------------------------------------------\n";
    cout << "Current Date & Time Components (tm Structure):\n";
    cout << "--------------------------------------------------\n";
    cout << "Year            : " << now->tm_year + 1900 << endl;
    cout << "Month           : " << now->tm_mon + 1 << endl;
    cout << "Day of Month    : " << now->tm_mday << endl;
    cout << "Hour            : " << now->tm_hour << endl;
    cout << "Minute          : " << now->tm_min << endl;
    cout << "Second          : " << now->tm_sec << endl;
    cout << "Week Day        : " << now->tm_wday << "  (Days since Sunday: 0-6)" << endl;
    cout << "Year Day        : " << now->tm_yday << "  (Days since Jan 1: 0-365)" << endl;
    cout << "Daylight Saving : " << now->tm_isdst << endl;
    cout << "--------------------------------------------------\n";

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
