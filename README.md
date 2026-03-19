# C++ Learning Path (For Experienced C Developers)

Welcome to your C++ learning journey! Since you already have 7 years of experience in C and Embedded C, you have a massive advantage. You already understand memory management, pointers, and low-level execution. C++ was originally named "C with Classes" and is largely a superset of C.

This guide will focus on **what's different** and **better** in C++ compared to C, allowing you to transition smoothly.

## C++ Versions in the Market

*   **C++98 / C++03**: The legacy standards. Very verbose, lacks many modern safety features.
*   **C++11**: The "Modern C++" revolution. Introduced auto typing, lambdas, smart pointers, range-based for loops.
*   **C++14**: A minor update over C++11, adding bug fixes and small conveniences.
*   **C++17**: A major update introducing `std::optional`, `std::variant`, `std::string_view`, structured bindings, and parallel algorithms. **This is currently the most common industry standard for stable production codelines.**
*   **C++20**: Another massive update introducing Concepts (better templates), Modules, Coroutines, and ranges. Rapidly gaining adoption.
*   **C++23 / C++26**: The cutting-edge standards.

**Conclusion:** **C++17** is the safest, most common baseline in the industry today, balancing modern features with widespread compiler support. 

---

## 🗂️ Index of Code Examples

All examples are organized inside the `learning_cpp/` directory based on their conceptual phase.

### Core Enhancements (Folder: `Core_Enhancements/`)
| File | Concepts Covered |
| :--- | :--- |
| `01_basic_io.cpp` | `std::cout`, `std::cin`, standard streams vs `printf`/`scanf` |
| `02_reference_variables.cpp` | References (`&`), pass-by-reference vs pointers |
| `03_functions.cpp` | Function overloading, default arguments |
| `04_dynamic_memory.cpp` | Safe memory allocation using `new` and `delete` |

### Object-Oriented Programming (OOP) (Folder: `Object_Oriented_Programming_OOP/`)
Moving away from global states and struct-focused programming to encapsulated objects.

| File | Concepts Covered |
| :--- | :--- |
| `05_classes_and_objects.cpp` | Transitioning from `struct` to `class`, basic methods |
| `06_constructors_destructors.cpp` | Object initialization, RAII (Resource Acquisition Is Initialization) |
| `07_encapsulation.cpp` | Access modifiers (`public`/`private`), getters, setters |
| `08_inheritance.cpp` | Base and Derived classes, `protected` keyword |
| `09_polymorphism.cpp` | Run-time polymorphism, `virtual` functions, `override` |
| `10_abstraction.cpp` | Abstract classes, Interfaces, pure virtual functions (`= 0`) |

### Advanced & STL (Folder: `Advanced_and_STL/`)
| File | Concepts Covered |
| :--- | :--- |
| `11_templates.cpp` | Generic programming, function and class templates |
| `12_stl_containers.cpp` | `std::vector`, `std::string`, range-based for loops, STL algorithms |
| `13_smart_pointers.cpp` | `std::unique_ptr`, `std::shared_ptr`, memory safety |