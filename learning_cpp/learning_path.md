# C++ Learning Path (For Experienced C Developers)

Welcome to your C++ learning journey! Since you already have 7 years of experience in C and Embedded C, you have a massive advantage. You already understand memory management, pointers, and low-level execution. C++ was originally named "C with Classes" and is largely a superset of C.

This guide will focus on **what's different** and **better** in C++ compared to C, allowing you to transition smoothly.

## 1. C++ Versions in the Market

C++ has evolved significantly over the years. The standardization process is managed by the ISO C++ committee, and new standards are released roughly every 3 years.

### Different C++ Versions
*   **C++98 / C++03**: The legacy standards. Very verbose, lacks many modern safety and convenience features. Avoid starting new projects with this.
*   **C++11**: The "Modern C++" revolution. Introduced auto typing, lambdas, smart pointers, range-based for loops, and move semantics. Still widely used as a minimum baseline.
*   **C++14**: A minor update over C++11, adding bug fixes and small conveniences (like generic lambdas).
*   **C++17**: A major update introducing `std::optional`, `std::variant`, `std::string_view`, structured bindings, and parallel algorithms. **This is currently the most common industry standard for stable production codelines.**
*   **C++20**: Another massive update introducing Concepts (better templates), Modules (replacing `#include`), Coroutines, and ranges. Rapidly gaining adoption, especially in game dev and performance-critical systems.
*   **C++23 / C++26**: The cutting-edge standards.

### How Companies Decide Which Version to Use
Companies evaluate several factors when choosing a C++ standard:
1.  **Compiler Support**: Embedded toolchains (like GCC for ARM, Keil, IAR) often lag behind desktop compilers (Clang, MSVC). A company will only use a standard fully supported by their target architecture's compiler.
2.  **Legacy Codebase**: Upgrading the standard of a massive 20-year-old codebase can break things or create inconsistencies. Many companies stick to older standards (like C++11/14) for existing products to maintain stability.
3.  **Third-Party Libraries**: Frameworks like Qt, Boost, or ROS require specific C++ versions.
4.  **Talent Pool**: C++20 introduces complex features. Companies want to ensure their engineers can read and maintain the code.

**Conclusion:** **C++17** is the safest, most common baseline in the industry today, balancing modern features with widespread compiler support. We will focus our examples on Modern C++ (C++11/C++14/C++17 features).

---

## 2. Systematic Learning Path (From C to C++)

### Stage 1: The "Better C" Features
Before jumping into Object-Oriented Programming, learn how C++ makes everyday C coding easier and safer:
*   **I/O Streams (`std::cout`, `std::cin`)**: Safer and more flexible than `printf`/`scanf`.
*   **Reference Variables (`&`)**: Pointers that cannot be null and don't require dereferencing `*`. Great for passing parameters to functions.
*   **Function Overloading**: Having multiple functions with the same name but different arguments.
*   **Default Arguments**: Assigning default values to function parameters.
*   **`new` and `delete`**: The C++ way to allocate memory (replaces `malloc` and `free`).
*   **`auto` keyword**: Let the compiler figure out the variable type.

### Stage 2: Object-Oriented Programming (OOP)
Moving away from global states and struct-focused programming to encapsulated objects.
*   **Classes and Objects**: Upgraded `structs` that can contain functions (methods) and control access (`public`, `private`).
*   **Constructors and Destructors**: Functions that run automatically when an object is created or destroyed. Fundamental for resource management (RAII).
*   **Inheritance**: Creating child classes that inherit from parent classes.
*   **Polymorphism & Virtual Functions**: Allowing child classes to override parent class behavior dynamically.

### Stage 3: Templates (Generic Programming)
*   **Function Templates**: Writing a function once that can work with `int`, `float`, or any custom struct.
*   **Class Templates**: Creating generic data structures.

### Stage 4: The Standard Template Library (STL)
As a C developer, you're used to writing your own linked lists and dynamic arrays. In C++, we use the STL.
*   **Containers**: `std::vector` (dynamic array), `std::string`, `std::map` (hash table), `std::array`.
*   **Iterators**: A uniform way to loop through any container.
*   **Algorithms**: Pre-written, highly optimized functions like `std::sort`, `std::find`.

### Stage 5: Modern Memory Management
*   Preventing memory leaks using **Smart Pointers** (`std::unique_ptr`, `std::shared_ptr`) instead of raw pointers.

---
We will now create code examples for each of these concepts.
