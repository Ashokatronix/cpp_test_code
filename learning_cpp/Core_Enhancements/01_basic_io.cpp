#include <iostream>
#include <string>

// In C++, instead of stdio.h, we include <iostream>.
// C++ standard library features are inside the `std` namespace.

int main() {
    // 1. Output
    // In C: printf("Hello World!\n");
    // In C++: We use std::cout (Character OUTput stream) and the insertion operator <<
    std::cout << "--- Basic I/O in C++ ---\n";
    
    // We can chain the insertion operator:
    int age = 30;
    std::cout << "I am " << age << " years old." << std::endl; 
    // std::endl adds a newline and flushes the stream.

    // 2. Input
    // In C: scanf("%d", &age);
    // In C++: We use std::cin (Character INput stream) and the extraction operator >>
    std::cout << "Enter your new age: ";
    std::cin >> age; // Notice we don't need '&' or format specifiers like %d!
    // The compiler automatically figures out the type of 'age'.

    // 3. String Input
    std::string name;
    std::cout << "Enter your first name: ";
    std::cin >> name; // Reads one word (stops at space)

    std::cout << "Hello, " << name << "! You are " << age << " years old.\n";

    return 0;
}
