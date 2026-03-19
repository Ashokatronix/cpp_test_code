#include <iostream>
#include <string>

// --- 1. Default Arguments ---
// In C, if a function takes 3 arguments, you MUST provide 3 arguments.
// In C++, you can provide default values.
// Note: Default arguments must be at the end of the parameter list.
void print_box(int width, int height = 10, char border = '*') {
    std::cout << "Box: " << width << "x" << height << " using '" << border << "'\n";
}

// --- 2. Function Overloading ---
// In C, you cannot have two functions with the same name. You'd need `print_int` and `print_float`.
// In C++, you can have multiple functions with the SAME NAME, as long as the parameters are different.
void print(int x) {
    std::cout << "Printing an integer: " << x << "\n";
}

void print(double x) {
    std::cout << "Printing a double: " << x << "\n";
}

void print(const std::string& str) { // Taking a string by reference to avoid copying
    std::cout << "Printing a string: " << str << "\n";
}

int main() {
    std::cout << "--- Default Arguments ---\n";
    print_box(5);            // Uses default height=10, border='*'
    print_box(5, 5);         // Uses default border='*'
    print_box(5, 5, '#');    // Overrides all defaults
    
    std::cout << "\n--- Function Overloading ---\n";
    print(100);       // Calls print(int)
    print(3.14159);   // Calls print(double)
    print("Hello!");  // Calls print(string)
    
    // The compiler determines which function to call at compile-time based on the argument types.

    return 0;
}
