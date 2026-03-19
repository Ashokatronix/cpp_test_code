#include <iostream>

// In C, to modify a variable passed to a function, we must use pointers.
void increment_c_style(int* ptr) {
    if (ptr != nullptr) {
        (*ptr)++; // Must dereference the pointer, looks messy
    }
}

// In C++, we use "References". A reference is an alias for an existing variable.
// Under the hood, it's often implemented as a pointer, but the syntax is cleaner
// and it can NEVER be null (safer).
void increment_cpp_style(int& ref) {
    ref++; // No dereferencing needed! It looks just like a normal variable.
}

int main() {
    std::cout << "--- References in C++ ---\n";

    int a = 10;
    
    // Creating a reference variable
    int& ref_to_a = a; 
    
    ref_to_a = 20; // This changes 'a' to 20
    std::cout << "Value of a: " << a << "\n";

    // Pass by Pointer (C style)
    int value1 = 5;
    increment_c_style(&value1);
    std::cout << "After C-style increment: " << value1 << "\n";

    // Pass by Reference (C++ style)
    int value2 = 5;
    increment_cpp_style(value2); // Notice we don't pass the address '&value2'!
    std::cout << "After C++-style increment: " << value2 << "\n";

    // Rule of thumb in C++:
    // Use References (&) when the variable MUST exist and shouldn't be null.
    // Use Pointers (*) when the memory might not exist (can be null) or if you need to point to arrays.

    return 0;
}
