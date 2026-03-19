# C++ Learning Examples: Deep Dive Explanations

This document provides a detailed explanation of the core concepts demonstrated in the C++ example files. It is designed to be read alongside the source code in the `learning_cpp/` directory.

## Phase 1: Core Enhancements

### 01. Basic I/O (`01_basic_io.cpp`)
**Concept**: In C, we use `printf` and `scanf`, which require manual format specifiers (`%d`, `%s`). This is tedious and prone to runtime errors. 
**C++ Way**: C++ introduces **Streams** (`std::cout` for output, `std::cin` for input). 
- `std::cout << value`: The compiler automatically knows what type `value` is, making it type-safe.
- C++ also heavily utilizes `std::string` instead of raw `char` arrays, entirely eliminating buffer overflow risks during input.

### 02. Reference Variables (`02_reference_variables.cpp`)
**Concept**: In C, when we want a function to modify a variable passed to it from the outside, we must pass a pointer (`int*`). This forces us to use `&` when calling the function and `*` when dereferencing it inside.
**C++ Way**: C++ introduces **References** (`&`). A reference acts as a permanent alias to an existing variable. 
- You pass by reference simply using `int& var` in the function signature.
- You don't need to dereference it inside the function; it acts like a normal variable.
- Unlike pointers, references cannot be `NULL` and cannot be reassigned to point to something else, making them inherently safer.

### 03. Functions (`03_functions.cpp`)
**Concept**: In C, function names must be unique across the entire program. Furthermore, you must always provide arguments for every single parameter.
**C++ Way**:
- **Function Overloading**: You can define multiple functions with the *exact same name*, provided their parameter types differ (e.g., `print(int)` vs `print(string)`). The compiler figures out which one to call at compile-time.
- **Default Arguments**: You can assign default values to parameters right in the function signature (e.g., `int height = 10`). If the caller omits that argument, the default is automatically injected.

### 04. Dynamic Memory (`04_dynamic_memory.cpp`)
**Concept**: C uses `malloc()` and `free()`, which require type casting and manual size calculation using `sizeof()`.
**C++ Way**: 
- `new` keyword allocates memory, calculates the size automatically, is type-safe, and crucially, **calls the object's constructor** to initialize it.
- `delete` (and `delete[]` for arrays) frees the memory and **calls the object's destructor**.

---

## Phase 2: Object-Oriented Programming (OOP)

### 05. Classes and Objects (`05_classes_and_objects.cpp`)
**Concept**: In C, data is stored in `struct`s, and functions are global.
**C++ Way**: C++ uses `class` (or `struct`) to bundle **Data** (attributes) and **Functions** (methods) together into a single entity called an Object. This makes code extremely modular because the data and the routines that modify it are permanently kept together.

### 06. Constructors & Destructors (`06_constructors_destructors.cpp`)
**Concept**: Handling setup and teardown automatically.
- **Constructor**: A special method called implicitly when an object is created. Used to initialize variables, open files, or configure hardware.
- **Destructor**: A special method (prefixed with `~`) called implicitly when the object is destroyed (i.e. goes out of scope). Used to free memory or close files. This implements the **RAII** (Resource Acquisition Is Initialization) pattern, preventing resource leaks.

### 07. Encapsulation (`07_encapsulation.cpp`)
**Concept**: Protecting an object's internal state.
- **`private:`**: Data hidden from the outside world.
- **`public:`**: The interface (methods) the outside world is allowed to use.
By making variables `private` and providing `public` getters/setters, you can validate data before it is modified (e.g., rejecting an attempt to set a motor's speed to a negative value).

### 08. Inheritance (`08_inheritance.cpp`)
**Concept**: Code Reusability. If you have a `Vehicle` class, and you want to make an `ElectricCar`, you don't need to rewrite the basic speed and movement logic.
- The Child class (`ElectricCar`) inherits all public and `protected` members of the Parent class (`Vehicle`).
- It establishes an "is-a" relationship conceptually.

### 09. Polymorphism (`09_polymorphism.cpp`)
**Concept**: Treating different objects uniformly at run-time.
- Using the `virtual` keyword, a parent class can define a function that child classes choose to `override`.
- This allows you to create an array of generic `Device*` pointers, loop through them, and call `turnOn()`. The program dynamically decides at execution time whether to turn on a Fan or a Lightbulb based on the actual object type underneath each pointer.

### 10. Abstraction & Interfaces (`10_abstraction.cpp`)
**Concept**: Hiding implementation complexity.
- In C++, an **Interface** is created using an "Abstract Class" containing **Pure Virtual Functions** (e.g., `virtual void connect() = 0;`).
- It forces any child class (like `SPI` or `UART` communications) to implement these exact methods. This completely decouples high-level application logic from low-level hardware drivers.

---

## Phase 3: Advanced Modern C++ & STL

### 11. Templates (`11_templates.cpp`)
**Concept**: Generic Programming.
- In C, to sort an array of `int`s and an array of `float`s, you must write two separate routines.
- C++ Templates (`template <typename T>`) allow you to write a function or class **once**. The compiler acts as a code generator, automatically creating the correct type-specific code for you wherever you use it.

### 12. STL Containers (`12_stl_containers.cpp`)
**Concept**: The Standard Template Library (STL) provides world-class data structures so you don't have to write linked lists and dynamic arrays from scratch.
- **`std::vector`**: A highly performant dynamic array that automatically resizes itself.
- **`std::string`**: A safe string wrapper that prevents buffer overflows and allows easy concatenation using `+`.
- Modern C++ also introduces **Range-based for loops** (`for (int val : numbers)`), making iteration trivial compared to classic index-based loops.

### 13. Smart Pointers (`13_smart_pointers.cpp`)
**Concept**: Modern memory safety. Raw pointers (`*`) and manual `delete` calls are heavily discouraged in modern C++ because they easily lead to memory leaks or dangling pointers.
- **`std::unique_ptr`**: Guarantees exclusive ownership. When it goes out of scope, the memory is deleted securely and automatically.
- **`std::shared_ptr`**: Allows multiple pointers to share ownership across different parts of a system. It keeps a reference count; when the last pointer disappears, the memory is finally freed.
