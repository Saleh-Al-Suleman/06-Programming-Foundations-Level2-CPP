// 08-Strings-And-Files.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cctype>
#include <string>
#include <fstream>
#include <vector>

using namespace std;

void PrintFileContent(string FileName)
{
    fstream MyFile;
    MyFile.open(FileName, ios::in); // Open file in Read Mode

    if (MyFile.is_open())
    {
        string Line;

        cout << "\n--------------------------------------------------\n";
        cout << "Content of '" << FileName << "':\n";
        cout << "--------------------------------------------------\n";

        while (getline(MyFile, Line))
        {
            cout << Line << endl;
        }

        cout << "--------------------------------------------------\n";
        MyFile.close();
    }
}

void LoadDataFromFileToVector(string FileName, vector<string>& vFileContent)
{
    fstream MyFile;
    MyFile.open(FileName, ios::in); // Read Mode

    if (MyFile.is_open())
    {
        string Line;

        while (getline(MyFile, Line))
        {
            vFileContent.push_back(Line);
        }

        MyFile.close();
    }
}

void SaveVectorToFile(string FileName, const vector<string>& vFileContent)
{
    fstream MyFile;
    MyFile.open(FileName, ios::out); // Write Mode (overwrites existing file)

    if (MyFile.is_open())
    {
        for (const string& Line : vFileContent)
        {
            if (Line != "")
            {
                MyFile << Line << endl;
            }
        }

        MyFile.close();
    }
}

void DeleteRecordFromFile(string FileName, string Record)
{
    vector<string> vFileContent;
    LoadDataFromFileToVector(FileName, vFileContent);

    for (string& Line : vFileContent)
    {
        if (Line == Record)
        {
            Line = "";
        }
    }

    SaveVectorToFile(FileName, vFileContent);
}

void UpdateRecordInFile(string FileName, string Record, string UpdateTo)
{
    vector<string> vFileContent;
    LoadDataFromFileToVector(FileName, vFileContent);

    for (string& Line : vFileContent)
    {
        if (Line == Record)
        {
            Line = UpdateTo;
        }
    }

    SaveVectorToFile(FileName, vFileContent);
}


int main()
{

    // Lesson #49: String Object Common Methods
    /*string s1 = "My Name is Saleh Al-Suleman, I Love Programming.";

    cout << "--------------------------------------------------\n";
    cout << "Original String : " << s1 << endl;
    cout << "--------------------------------------------------\n";

    // 1. Length of the string
    cout << "Length          : " << s1.length() << endl;

    // 2. Access character at specific index
    cout << "Char at index 3 : " << s1.at(3) << endl;

    // 3. Append text to the end
    s1.append(" @ProgrammingAdvices");
    cout << "After append()  : " << s1 << endl;

    // 4. Insert text at specific position
    s1.insert(11, "Eng. ");
    cout << "After insert()  : " << s1 << endl;

    // 5. Extract substring (start_index, length)
    cout << "Substring (11,9): " << s1.substr(11, 9) << endl;

    // 6. Push and Pop single character at the end
    s1.push_back('!');
    cout << "After push_back : " << s1 << endl;
    s1.pop_back();
    cout << "After pop_back  : " << s1 << endl;

    // 7. Find substring position
    cout << "Find 'Saleh'    : Index " << s1.find("Saleh") << endl;

    // Check if substring does not exist (string::npos)
    if (s1.find("Python") == string::npos)
    {
        cout << "Find 'Python'   : Not Found (string::npos)" << endl;
    }

    // 8. Clear all characters
    s1.clear();
    cout << "After clear()   : \"" << s1 << "\" (Length: " << s1.length() << ")" << endl;
    cout << "--------------------------------------------------\n";*/

    // Lesson #50: Some CCTYPE Functions
    /*char x = toupper('a');
    char y = tolower('A');

    cout << "\n--------------------------------------------------\n";
    cout << "Converting 'a' to Upper : " << x << endl;
    cout << "Converting 'A' to Lower : " << y << endl;
    cout << "--------------------------------------------------\n";

    // Character classification functions (return non-zero/true or 0/false)
    cout << "isupper('A')  : " << (isupper('A') ? "True" : "False") << endl;
    cout << "islower('a')  : " << (islower('a') ? "True" : "False") << endl;
    cout << "isdigit('9')  : " << (isdigit('9') ? "True" : "False") << endl;
    cout << "ispunct(';')  : " << (ispunct(';') ? "True" : "False") << endl;
    cout << "--------------------------------------------------\n";*/
    
    // Lesson #51: Write Mode - Write Data To File
    /*fstream MyFile;

    // Open file in Write Mode (creates file if not exists, overwrites if exists)
    MyFile.open("MyFile.txt", ios::out);

    if (MyFile.is_open())
    {
        MyFile << "Hi, this is the first line\n";
        MyFile << "Hi, this is the second line\n";
        MyFile << "Hi, this is the third line\n";

        MyFile.close();

        cout << "\n--------------------------------------------------\n";
        cout << "Data successfully written to 'MyFile.txt' (Write Mode).\n";
        cout << "--------------------------------------------------\n";
    }*/
    
    // Lesson #52: Append Mode - Append Data to File
    /*fstream MyFile;

    // Open file in Append Mode (preserves existing content and adds to the end)
    MyFile.open("MyFile.txt", ios::out | ios::app);

    if (MyFile.is_open())
    {
        MyFile << "Hi, this is a new appended line (Line 4)\n";
        MyFile << "Hi, this is another appended line (Line 5)\n";

        MyFile.close();

        cout << "\n--------------------------------------------------\n";
        cout << "New data successfully appended to 'MyFile.txt' (Append Mode).\n";
        cout << "--------------------------------------------------\n";
    }*/
    
    // Lesson #53: Read Mode - Print File Content
    /*
    PrintFileContent("MyFile.txt");
    */

    // Lesson #54: Load Data From File to Vector
    /*vector<string> vFileContent;
    LoadDataFromFileToVector("MyFile.txt", vFileContent);

    cout << "\n--------------------------------------------------\n";
    cout << "Data Loaded into Vector (" << vFileContent.size() << " elements):\n";
    cout << "--------------------------------------------------\n";

    for (const string& Line : vFileContent)
    {
        cout << Line << endl;
    }
    cout << "--------------------------------------------------\n";*/

    // Lesson #55: Save Vector to File
    /*vector<string> vNames = {"Ali", "Saleh", "Mohammed", "Omar", "Lina"};

    SaveVectorToFile("MyFile.txt", vNames);

    cout << "\n--------------------------------------------------\n";
    cout << "Vector successfully saved to 'MyFile.txt'!\n";
    cout << "--------------------------------------------------\n";

    // Verify by printing the updated file content
    PrintFileContent("MyFile.txt");*/

    // Lesson #56: Delete Record From File
    /*cout << "\n--- Before Deleting 'Ali' ---";
    PrintFileContent("MyFile.txt");

    DeleteRecordFromFile("MyFile.txt", "Ali");

    cout << "\n--- After Deleting 'Ali' ---";
    PrintFileContent("MyFile.txt");*/

    // Lesson #57: Update Record in File
    cout << "\n--- Before Updating 'Omar' ---";
    PrintFileContent("MyFile.txt");

    UpdateRecordInFile("MyFile.txt", "Omar", "Omar Al-Ahmad");

    cout << "\n--- After Updating 'Omar' ---";
    PrintFileContent("MyFile.txt");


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
