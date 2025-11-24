CSC 403 assignments(C++ Mini Projects Collection)
A collection of three small, self-contained C++ programs demonstrating basic computation, formatting, and object-oriented design. All functions are implemented inline inside their respective headers for simplicity.
📂 Files Included
1. calculator.h
A simple interactive calculator that performs:
Addition
Subtraction
Multiplication
Division (with zero-division protection)
The program repeatedly accepts user input until the user chooses to exit.
Concepts demonstrated:
Input handling, switch statements, loops, inline functions, basic arithmetic operations.
2. quadratic.h
A solver for quadratic equations of the form ax² + bx + c = 0.
The program:
Computes the discriminant
Detects real vs complex roots
Prints the correct result for all cases (two roots, one root, or complex roots)
Concepts demonstrated:
Math operations, control flow, std::sqrt, discriminant analysis, inline functions.
3. student_database.h
A mini student management system built using a Student class and a static in-memory database.
Features:
Add new student
View all students in a formatted table layout
Delete a student by matric number
Persistent storage in a static std::vector<Student>
Formatted output using iomanip and aligned columns
Concepts demonstrated:
Classes, static members, encapsulation, formatted printing, CRUD operations, std::vector, std::find_if, input handling, string processing.
🛠 Requirements
C++23 or later (due to use of <print> library)
A compiler supporting std::println (e.g., Clang 18+ or GCC 14+)
CMake or g++ for standalone compilation
🚀 Usage
Include any of the headers in your main.cpp:
#include "calculator.h"
#include "quadratic.h"
#include "student_database.h"

int main() {
    calculator();
    // quadratic();
    // Student::open_database();
}
Uncomment the function you want to run.

Author: Cornelius Ohiani Mamman
Created on November 24, 2025
