#include <iostream>
#include <vector>
#include <string>
#include <algorithm> // For std::sort

// In C, writing a dynamic array or string manipulation is painful and error-prone.
// C++ provides the Standard Template Library (STL).
// `std::vector` is a dynamic array that grows automatically.
// `std::string` is a safe, dynamic string class.

int main() {
    std::cout << "--- STL Containers ---\n";

    // --- 1. std::string ---
    // No more char buffers, strcpy, or strcat!
    std::string firstName = "John";
    std::string lastName = "Doe";
    
    std::string fullName = firstName + " " + lastName; // String concatenation is easy
    std::cout << "Name: " << fullName << "\n";
    std::cout << "Length: " << fullName.length() << " characters.\n\n";

    // --- 2. std::vector ---
    // A dynamic array. You don't need to specify the size upfront.
    std::vector<int> numbers;

    // Adding elements to the end
    numbers.push_back(50);
    numbers.push_back(10);
    numbers.push_back(30);

    // Iterating traditional way
    std::cout << "Vector contents: ";
    for (size_t i = 0; i < numbers.size(); i++) {
        std::cout << numbers[i] << " ";
    }
    std::cout << "\n";

    // Iterating Modern C++ way (Range-based for loop - VERY common)
    // The `auto` keyword tells the compiler to figure out the type of 'val'.
    std::cout << "Using range-based for loop: ";
    for (int val : numbers) { 
        std::cout << val << " ";
    }
    std::cout << "\n";

    // --- 3. STL Algorithms ---
    // STL provides hundreds of optimized algorithms. E.g., std::sort
    // `begin()` and `end()` are "iterators" (conceptually similar to pointers)
    // that mark the start and end of the container.
    std::sort(numbers.begin(), numbers.end());

    std::cout << "After sorting: ";
    for (auto val : numbers) { // 'auto' makes it even cleaner!
        std::cout << val << " ";
    }
    std::cout << "\n";

    return 0;
}
