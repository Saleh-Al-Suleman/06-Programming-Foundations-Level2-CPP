# 06 - Programming Foundations Level 2 (C++)

This repository contains my practice code, notes, and implementations for the **06 - Programming Foundations Level 2 (C++)** course from [Programming Advices](https://programmingadvices.com).

## 🎯 Purpose
The goal of this repository is to master advanced C++ concepts—such as debugging, memory management, pointers, vectors, and file handling—and track my continuous progress lesson by lesson.

## 📂 Repository Structure & Topics

| Folder | Topic / Concept | Status |
| :--- | :--- | :---: |
| 🐞 **[01-Debugging](./01-Debugging)** | Mastering Visual Studio debugging tools, breakpoints, call stack, and memory inspection. | ✅ Completed |
| ⚙️ **[02-Functions-Advanced](./02-Functions-Advanced)** | Function declaration vs. definition, default parameters, overloading, and recursion. | ✅ Completed |
| 🖨️ **[03-Printing-Formatting](./03-Printing-Formatting)** | Advanced formatting with `printf`, `setw`, and `iomanip` manipulators. | ✅ Completed |
| 📊 **[04-Arrays-Advanced](./04-Arrays-Advanced)** | Two-dimensional arrays and multi-dimensional data handling. | ✅ Completed |
| 📦 **[05-Vectors](./05-Vectors)** | Dynamic arrays using `std::vector`, adding/removing elements, and vector iterators. | ✅ Completed |
| 🧠 **[06-References-Pointers](./06-References-Pointers)** | Call by value vs. reference, pointers arithmetic, pointers with arrays, structs, and functions. | ✅ Completed |
| 💾 **[07-Dynamic-Memory](./07-Dynamic-Memory)** | Dynamic memory allocation (`new` and `delete`) for variables and arrays. | ✅ Completed |
| 📝 **[08-Strings-And-Files](./08-Strings-And-Files)** | String object methods, `cctype` functions, and full CRUD operations on text files (`fstream`). | ✅ Completed |
| 🕒 **[09-Date-And-Time](./09-Date-And-Time)** | Working with local/UTC date and time structures (`ctime` and `tm`). | ✅ Completed |


---

## 💡 Key Concepts & Takeaways
* **Memory Management:** Understanding the difference between Stack and Heap memory, and preventing memory leaks.
* **Pointers & References:** Direct memory access and efficient data passing without unnecessary copying.
* **Data Structures:** Transitioning from static arrays to dynamic `std::vector` containers.
* **File I/O:** Persisting data permanently using file streams (`ios::in`, `ios::out`, `ios::app`).
* **Clean Code & Libraries:** Creating custom header files (`.h`) to organize reusable functions.

---

## 🚀 Lesson Implementations & Outputs

- **Lessons #01 to #07 - Mastering Visual Studio Debugging:**
  Practiced tracking program execution, inspecting runtime memory state, modifying variable values live, and stepping through functions (`F10`, `F11`, `Shift+F11`) using Visual Studio debugging tools.

  <img width="1920" height="1080" alt="#1To#7" src="https://github.com/user-attachments/assets/ddc68cab-e5b2-4203-b946-5624fcd81a54" />

- **Lesson #08 - Custom Header Library (`MyLib.h`):**
  Created a reusable custom header file using `#pragma once` and a dedicated `namespace` to organize and call modular functions across projects.

    <img width="863" height="178" alt="Lesson#8" src="https://github.com/user-attachments/assets/5d76e1e5-9162-43fc-a8f6-eb4b40b1afac" />
  
- **Lessons #09 to #13 - Core Language Enhancements & Input Validation:**
  Practiced modern C++ syntax and low-level operators, including:
  * **Ternary Operator (`? :`):** Writing concise single-line and nested conditional expressions.

      <img width="1085" height="229" alt="Positive_Status" src="https://github.com/user-attachments/assets/218a3821-c8c2-4bf2-ab5c-82fa77e48114" />

      <img width="1076" height="188" alt="status_Zero" src="https://github.com/user-attachments/assets/6b414bb7-e921-4099-8d4e-ebb08ee703a9" />

      <img width="1075" height="231" alt="Status_Negative" src="https://github.com/user-attachments/assets/6b3a31b0-b832-48c7-a991-bfb046d15ae1" />
    
  * **Ranged Loops (`for-each`):** Safely iterating over arrays and initializer lists without index bounds errors.

    <img width="1094" height="382" alt="lesson#10" src="https://github.com/user-attachments/assets/1c688514-1c94-4a07-920a-353ab02463ea" />

    
  * **Input Validation (`cin.fail()`):** Built a reusable `ReadNumber()` function in `MyLib.h` using `cin.clear()` and `cin.ignore()` to prevent crashes on invalid non-numeric input.

     <img width="1084" height="240" alt="lesson#11" src="https://github.com/user-attachments/assets/cba54bca-80ed-4de8-9c09-4ebe34cd7b49" />

    
  * **Bitwise Operators (`&`, `|`):** Differentiating binary bit-level operations from logical operators (`&&`, `||`).

     <img width="1064" height="149" alt="Lesson#12" src="https://github.com/user-attachments/assets/71a0a27a-3760-4767-a6c0-12ed8c410d4b" />

     <img width="1097" height="174" alt="Lesson#13" src="https://github.com/user-attachments/assets/824acd28-aebe-45e9-8a27-7d0580b85403" />

- **Lessons #14 to #19 - Advanced Functions & Recursion:**
  Explored function architecture, compile-time polymorphism, call stack behavior, and recursive algorithms:

  * **Function Declaration vs. Definition:** Separating function prototypes above `main()` from implementations below for cleaner code structure.

     <img width="1047" height="126" alt="Lesson#14" src="https://github.com/user-attachments/assets/731719d9-72ea-4714-a514-88c89455aec3" />

  * **Default Parameters:** Designing flexible functions with optional right-to-left default arguments.

      <img width="827" height="166" alt="Lesson#15" src="https://github.com/user-attachments/assets/3b7205ad-b112-4f64-8103-bd4bce571889" />

  * **Function Overloading:** Implementing multiple functions sharing the same name with distinct parameter signatures (`int`, `double`, and varying argument counts).

      <img width="647" height="189" alt="Lesson#16" src="https://github.com/user-attachments/assets/432d8fb0-4ff7-4f1c-b325-d7753d60325d" />

  * **Call Stack, Call Hierarchy & VS Function Tips:** Inspecting runtime function execution order (`LIFO`) and accelerating navigation using Visual Studio shortcuts (`F12`, `Alt+F12`, `Alt+Enter`).
 
  * **Recursion:** Solving repetitive problems—such as ascending/descending number sequences and power calculation (`MyPower`)—using recursive base cases.

      <img width="1104" height="308" alt="Lesson#19" src="https://github.com/user-attachments/assets/3ce822e3-482d-48b1-a5a7-f25ac47af1d3" />

- **Lessons #20 to #26 - Storage Classes & Output Formatting:**
  Explored variable lifetimes, compiler type deduction, and precision console output formatting:

  * **Lesson #20 - Static Variables:** Preserving local variable state across multiple function calls.

    <img width="633" height="204" alt="Les#20" src="https://github.com/user-attachments/assets/fb999d9b-7cb7-4b83-af37-68c69a37453e" />


  * **Lesson #21 - Automatic Variables (`auto`):** Leveraging compiler type deduction for initialized variables.

    <img width="1290" height="230" alt="Les#21" src="https://github.com/user-attachments/assets/dc371fb6-aa49-44c5-9675-313d9eee3b56" />


  * **Lesson #22 - Register Variables:** Understanding CPU register optimization hints and modern C++ deprecation.

    <img width="503" height="92" alt="Les#22" src="https://github.com/user-attachments/assets/4628a2ad-9f73-4186-afc0-555df40511f6" />


  * **Lesson #23 - Integer Format (`printf`):** Controlling integer output width and zero-padding (`%0*d`, `%*d`).

    <img width="824" height="687" alt="Les#23" src="https://github.com/user-attachments/assets/e365934f-ecc5-4a78-9fd5-9ce151131784" />


  * **Lesson #24 - Float Format (`printf`):** Controlling floating-point decimal precision (`%.*f`).

    <img width="888" height="512" alt="Les#24" src="https://github.com/user-attachments/assets/d63eff79-f7b7-4659-8d9f-edb5cafc72b6" />


  * **Lesson #25 - String & Char Format (`printf`):** Formatting C-strings (`%s`) and character width alignment (`%*c`).

    <img width="930" height="615" alt="Les#25" src="https://github.com/user-attachments/assets/19412f2d-9770-4e76-a5fc-b94b174c0e57" />


  * **Lesson #26 - `setw` Manipulator:** Building aligned ASCII console tables using `iomanip` and `setw()`.

    <img width="1351" height="353" alt="Les#26" src="https://github.com/user-attachments/assets/9259b9e8-4276-42df-bb31-4c7a2de3eaa1" />

- **Lesson #27 - Two-Dimensional Arrays (`2D Arrays`):**
  Mastered declaring, populating, and iterating over multi-dimensional matrices using nested `for` loops, combining `printf` and `setw` for clean tabular output:

  * **Formatted 2D Matrix Grid:** Displaying structured rows and columns inside an ASCII bordered box using `setw()` and zero-padded formatting.

    <img width="899" height="379" alt="Les#27" src="https://github.com/user-attachments/assets/1e8ee27a-07ab-4d5e-8904-9c3c7164f2f8" />


  * **10x10 Multiplication Table Exercise:** Populating a `10x10` two-dimensional array dynamically and formatting the output matrix cleanly with `printf("%0*d")`.

    <img width="999" height="485" alt="Less#27Ez" src="https://github.com/user-attachments/assets/515a26c2-9d2d-43ea-88dc-7ad902d8daea" />

- **Lessons #28 to #35 - Dynamic Arrays (`std::vector`):**
  Mastered dynamic memory containers, struct collections, element manipulation, and iterator traversal:

  * **Lesson #28 - Vector Declaration & Initialization:** Initializing `std::vector` containers and traversing them efficiently using reference-based ranged loops.

    <img width="659" height="150" alt="Less#28" src="https://github.com/user-attachments/assets/ce5546d0-f77e-4a76-bc9c-92da63ead0df" />


  * **Lesson #29 - Adding Elements (`push_back`):** Dynamically growing a vector at runtime based on user input.

    <img width="828" height="493" alt="Less#29" src="https://github.com/user-attachments/assets/a880e27b-d2d9-4927-b4f1-273b1669347a" />


  * **Lesson #30 - Vector of Structure:** Managing structured records (`vector<stEmployee>`) dynamically in memory.

    <img width="848" height="843" alt="Less#30" src="https://github.com/user-attachments/assets/507c4387-d2c6-422e-ac1d-d45376dcaef5" />


  * **Lesson #31 - Removing Elements (`pop_back` & `clear`):** Safely removing trailing elements with `!empty()` checks and clearing containers.

    <img width="808" height="310" alt="Less#31" src="https://github.com/user-attachments/assets/110bc0ba-8b3f-49f9-9c6d-1ca450c6cbb7" />


  * **Lesson #32 - Vector Functions:** Inspecting container state using `front()`, `back()`, `size()`, `capacity()`, and `empty()`.

    <img width="882" height="368" alt="Less#32" src="https://github.com/user-attachments/assets/d5c55bc7-2680-4ebf-be23-11a9905b17ad" />


  * **Lesson #33 - Accessing Elements (`.at()` vs `[]`):** Comparing bounds-checked `.at()` access against direct subscript `[]` indexing.

    <img width="687" height="590" alt="Less#33" src="https://github.com/user-attachments/assets/1bc51311-2b42-43ed-a259-6242f58dde74" />


  * **Lesson #34 - Changing Elements:** Modifying elements in-place via reference loops (`int&`) and direct index assignment.

    <img width="949" height="276" alt="Less#34" src="https://github.com/user-attachments/assets/833064a2-5043-4841-b477-cecc9abd18a4" />


  * **Lesson #35 - Vector Iterators:** Traversing vector memory addresses using `begin()`, `end()`, and pointer dereferencing (`*iter`).

    <img width="878" height="188" alt="Less#35" src="https://github.com/user-attachments/assets/21fa781c-c903-4ba7-b0b6-501080651064" />


- **Lessons #36 to #45 - References & Pointers:**
  Mastered direct memory addressing, reference aliasing, pointer arithmetic, and pointer integration with arrays, functions, and structs:

  * **Lesson #36 - Call by Reference vs. Value:** Demonstrating how passing by reference (`&`) modifies original variables in memory compared to value copies.

    <img width="741" height="255" alt="Less#36" src="https://github.com/user-attachments/assets/bd97749f-c418-489a-b360-257a9dfd8065" />


  * **Lesson #37 - Creating References:** Binding aliases (`int& x = a`) to share identical memory addresses.

    <img width="872" height="316" alt="Less#37" src="https://github.com/user-attachments/assets/20fa6eaf-5df2-465a-8b39-d738f776cbf5" />

  * **Lesson #38 - What is Pointer?:** Declaring pointer variables (`int* p`) to store memory addresses independently.

    <img width="1055" height="257" alt="Less#38" src="https://github.com/user-attachments/assets/8c77e722-514c-494a-aa86-078ae36d727e" />

  * **Lesson #39 - Dereferencing Pointer:** Reading and updating underlying memory values directly via `*p`.

    <img width="915" height="568" alt="Less#39" src="https://github.com/user-attachments/assets/a1c5f786-8fd3-4a25-9984-bb0e14bcc250" />

  * **Lesson #40 - Common Mistakes with Pointers:** Safely initializing pointers with `nullptr` and distinguishing addresses (`p`) from values (`*p`).

    <img width="936" height="182" alt="Less#40" src="https://github.com/user-attachments/assets/f39606be-5be7-48c3-bd91-0257ffe87630" />

  * **Lesson #41 - Pointers vs. References:** Redirecting pointers (`p = &b`) dynamically compared to permanently bound references.

    <img width="977" height="661" alt="Less#41" src="https://github.com/user-attachments/assets/c47c90e7-ad61-4e1c-9dbd-f8dd14685bca" />

  * **Lesson #42 - Pointer to Void (`void*`):** Storing addresses of arbitrary types (`float`, `int`) and retrieving values safely with `static_cast`.

    <img width="985" height="345" alt="Less#42" src="https://github.com/user-attachments/assets/faa6afcd-a689-4905-b2f6-e77cb3d7e3b3" />

  * **Lesson #43 - Call by Reference Using Pointers:** Passing memory addresses (`&a`, `&b`) to swap variables in place.

    <img width="856" height="389" alt="Less#43" src="https://github.com/user-attachments/assets/a3525a3e-f3a0-4b1e-b539-fcdf189b7006" />

  * **Lesson #44 - Pointers and Arrays:** Navigating contiguous array elements using pointer arithmetic (`ptr + i` and `*(ptr + i)`).

    <img width="707" height="607" alt="Less#44" src="https://github.com/user-attachments/assets/60b3ce1c-dcaa-4e78-abf8-fe1a88511c41" />

  * **Lesson #45 - Pointers and Structure:** Accessing structure members via pointers using the arrow operator (`ptr->Member`).

    <img width="950" height="423" alt="Less#45" src="https://github.com/user-attachments/assets/89a6d7a3-e328-408c-984a-6e16a35cb8a7" />


- **Lessons #46 to #48 - Dynamic Memory Management:**
  Mastered manual runtime memory allocation and deallocation on the heap, dynamic array sizing, and understanding memory layout architecture:

  * **Lesson #46 - Dynamic Memory Allocation (`new` and `delete`):** Allocating single variables dynamically at runtime using `new` and safely freeing memory with `delete` to prevent memory leaks.

    <img width="1098" height="365" alt="Less#46" src="https://github.com/user-attachments/assets/4c0f9935-6d52-40e2-8560-9d9959c0e579" />

  * **Lesson #47 - Dynamic Arrays (`new` and `delete[]`):** Dynamically sizing arrays based on runtime user input (`new float[numStudents]`), iterating through elements via pointer arithmetic, and releasing the entire block via `delete[]`.

    <img width="969" height="600" alt="Less#47" src="https://github.com/user-attachments/assets/ea2b8e39-4742-48e9-908f-17900b389cfd" />

  * **Lesson #48 - Stack vs. Heap:** Demonstrating how C++ manages automatic local storage on the Stack (`&stackVar` and `&heapPtr`) compared to manual, flexible runtime allocations on the Heap (`heapPtr`).

    <img width="1260" height="334" alt="Less#48" src="https://github.com/user-attachments/assets/1a94b2df-a198-4b80-8de2-233405f81083" />

- **Lessons #49 to #57 - String Manipulation & File Handling (`fstream`):**
  Mastered built-in `std::string` methods, `<cctype>` character classification, and persistent file-based CRUD operations integrated with `std::vector`:

  * **Lesson #49 - String Object Common Methods:** Manipulating strings dynamically using `length()`, `at()`, `append()`, `insert()`, `substr()`, `find()`, and `clear()`.

    <img width="1615" height="486" alt="Less#49" src="https://github.com/user-attachments/assets/769892e1-b299-46e0-8ac2-15ba629292a4" />

  * **Lesson #50 - Some CCTYPE Functions (`<cctype>`):** Converting character cases (`toupper`, `tolower`) and classifying characters (`isupper`, `islower`, `isdigit`, `ispunct`).

    <img width="1188" height="437" alt="Less#50" src="https://github.com/user-attachments/assets/782753de-2fb8-496a-b2a8-043440c0130d" />

  * **Lesson #51 - Write Mode (`ios::out`):** Creating text files and writing initial records cleanly using `fstream`.

    <img width="970" height="170" alt="Less#51-1" src="https://github.com/user-attachments/assets/62e22bbb-cdbd-42e6-bc29-d73588d1ceea" />

    <img width="706" height="279" alt="Less#51-2" src="https://github.com/user-attachments/assets/e56dc70c-4094-4e79-a227-451282045434" />

  * **Lesson #52 - Append Mode (`ios::out | ios::app`):** Preserving existing file contents while appending new lines at the end of the file.

    <img width="988" height="179" alt="Less#52-1" src="https://github.com/user-attachments/assets/a389cb9a-75d3-4634-8226-67b285ed565d" />
    
    <img width="975" height="350" alt="Less#52-2" src="https://github.com/user-attachments/assets/25c66ee4-44a2-4f29-a281-f1882cb017b5" />


  * **Lesson #53 - Read Mode (`ios::in`):** Reading file contents line by line safely via `getline()` and displaying them on the console.

    <img width="1025" height="418" alt="Less#53" src="https://github.com/user-attachments/assets/97cbc487-53c0-48f7-89a1-1d9bcbd759f3" />

  * **Lesson #54 - Load Data From File to Vector:** Parsing file lines into an in-memory `std::vector<string>` passed by reference for efficient manipulation.

    <img width="976" height="406" alt="Less#54" src="https://github.com/user-attachments/assets/7f692f33-7550-47aa-a939-0c7706f7c5cb" />

  * **Lesson #55 - Save Vector to File:** Persisting updated vector elements back to disk while filtering out empty records.

    <img width="976" height="511" alt="Less#55-1" src="https://github.com/user-attachments/assets/1bfc7a8c-20a6-49ca-a86a-0e46070772be" />
    
    <img width="623" height="395" alt="Less#55-2" src="https://github.com/user-attachments/assets/22cab0d7-e749-4d12-b6a0-a0599f48825f" />

  * **Lesson #56 - Delete Record From File:** Implementing record deletion using the `Load -> Filter -> Save` architecture.

    <img width="967" height="743" alt="Less#56-1" src="https://github.com/user-attachments/assets/00c03d7a-d1b9-461e-b273-c7271dae9b43" />

    <img width="411" height="368" alt="Less#56-2" src="https://github.com/user-attachments/assets/1e943a43-afd1-4a59-8bd6-a64c4a781e4f" />

  * **Lesson #57 - Update Record in File:** Modifying specific records in place within text files and verifying changes.

    <img width="984" height="694" alt="Less#57-1" src="https://github.com/user-attachments/assets/287c07f0-87ff-4f44-9fd2-cabd488fd13c" />

    <img width="477" height="297" alt="Less#57-2" src="https://github.com/user-attachments/assets/f335822d-424a-46ce-b0ff-420eaa0f11c1" />

- **Lessons #58 to #59 - Date & Time Management (`<ctime>`):**
  Mastered retrieving system timestamps, converting between Local and UTC time formats, and parsing individual calendar components via the `tm` structure:

  * **Lesson #58 - Datetime (Local / UTC Time):** Retrieving epoch timestamps (`time_t`) and formatting readable Local (`ctime`) and UTC/GMT (`gmtime`, `asctime`) strings.

    <img width="1099" height="197" alt="Less#58" src="https://github.com/user-attachments/assets/fd02e242-49c3-4a80-ad07-f9338779e39f" />

  * **Lesson #59 - Datetime Structure (`tm`):** Extracting and formatting granular date/time fields (`tm_year`, `tm_mon`, `tm_mday`, `tm_hour`, `tm_min`, `tm_sec`) via pointer access (`now->`).

    <img width="870" height="484" alt="Less#59" src="https://github.com/user-attachments/assets/849400c5-b30d-48ca-a2bf-19f058f1bf7a" />

---

## 🏆 Course Completion Summary
All **9 modules (59 lessons)** of **06 - Programming Foundations Level 2 (C++)** have been successfully implemented, tested, and documented. Ready for **Course 07: Algorithms & Problem Solving Level 3**!

