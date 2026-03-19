# C++ Interview Questions for Experienced Developers

This document contains a curated list of C++ interview questions tailored for developers transitioning from C or those with significant prior experience. It combines core fundamentals, modern C++ concepts, and tricky edge cases.

---

## 🔵 Section 1: C vs. C++ (Differences and Advantages)

**1. What are the primary advantages C++ has over C?**
*Answer:* 
*   **Object-Oriented Programming (OOP):** C++ supports classes, encapsulation, inheritance, and polymorphism, allowing for better code organization, reusability, and modularity in massive codebases.
*   **Generic Programming:** Through Templates, C++ allows writing algorithmic code once that works across any data type.
*   **Standard Template Library (STL):** Provides highly optimized, pre-written data structures (vectors, maps) and algorithms (sort, search), saving hundreds of hours of manual C implementation.
*   **Stronger Type Safety:** C++ compiler checks types much more strictly than C (e.g., you cannot implicitly convert `void*` from `malloc` to a specific pointer type without a cast).
*   **Exception Handling:** C++ provides `try/catch` blocks for robust error handling, as opposed to C's traditional integer return codes or `setjmp/longjmp`.

**2. Is C++ entirely backward compatible with C?**
*Answer:* Almost, but not entirely. C++ is highly compatible with C, but there are differences. For example, C++ enforces stricter type checking, and keywords in C++ (like `class`, `new`, `delete`, `virtual`) cannot be used as variable names in C++ (though they are valid in C). Additionally, C++ does not allow implicit conversion from `void*` to other pointer types.

**3. Explain the difference between `malloc()/free()` and `new/delete`.**
*Answer:* 
*   `malloc()` allocates raw uninitialized memory. `new` allocates memory **and** immediately calls the constructor to initialize the object.
*   `free()` deallocates raw memory. `delete` calls the destructor to cleanly release internal resources **and** then deallocates the memory.
*   `new` automatically calculates the size and returns a properly typed pointer. `malloc()` requires `sizeof()` and returns a `void*`.

**4. How does a `struct` in C differ from a `struct` or `class` in C++?**
*Answer:* 
*   In C, a `struct` can only contain variables (data). Functions acting on that data must be defined globally.
*   In C++, a `struct` and a `class` are functionally identical. They can both contain methods, constructors, destructors, and access modifiers (`public`/`private`). The *only* difference in C++ is that a `class` members are `private` by default, whereas `struct` members are `public` by default.

**5. What is a Reference (`&`), and how does it differ from a Pointer (`*`)?**
*Answer:* A reference acts as an alias for an existing variable. 
*   A pointer can be reassigned; a reference cannot be bound to a different object after initialization.
*   A pointer can be `nullptr`; a reference must always refer to a valid object.
*   Pointers require dereferencing (`*ptr`), while references are used exactly like normal variables.

---

## 🟢 Section 2: Object-Oriented Programming (OOP) Concepts

**6. What are the four "Pillars" of Object-Oriented Programming?**
*Answer:* 
1.  **Encapsulation:** Bundling data and the methods that operate on it, whilst restricting direct access (using `private` keywords).
2.  **Abstraction:** Hiding complex implementation details and exposing only essential features (via Interfaces).
3.  **Inheritance:** Creating new classes based on existing ones to promote code reusability.
4.  **Polymorphism:** The ability to present the same interface for differing underlying data types or classes.

**7. Explain the difference between Compile-time Polymorphism and Run-time Polymorphism.**
*Answer:*
*   **Compile-time (Early Binding):** Resolved by the compiler before the program runs. Examples include **Function Overloading** (multiple functions with the same name but different arguments) and **Operator Overloading**.
*   **Run-time (Late Binding):** Resolved while the program is executing. This is achieved using base class pointers and **Virtual Functions** (Function Overriding).

**8. What is the difference between Function Overloading and Function Overriding?**
*Answer:*
*   **Overloading:** Two functions in the *same class/scope* with the same name but different parameters. (Compile-time polymorphism).
*   **Overriding:** A function in a *derived class* providing a specific implementation for a `virtual` function already defined in its *base class*. Both must have the exact same signature. (Run-time polymorphism).

**9. Can a Constructor be `virtual`? Can a Destructor be `virtual`?**
*Answer:* 
*   **Constructor:** NO. A virtual call is a mechanism to invoke a method relying on an already existing object's specific type. Since a constructor is responsible for *creating* the object, its exact type must be known at compile time.
*   **Destructor:** YES, and it usually *must* be. If a base class pointer points to a derived class object, and you call `delete` on that pointer, a non-virtual destructor will *only* destroy the base portion! Making it `virtual` guarantees the derived class's destructor runs first.

**10. What is an Abstract Class and how do you create an Interface in C++?**
*Answer:* C++ does not have a dedicated `interface` keyword like Java. Instead, it uses Abstract Classes. An Abstract Class is any class that contains at least one **Pure Virtual Function** (a virtual function assigned `= 0`). 
You cannot instantiate an Abstract Class. Child classes must override and implement the pure virtual methods to be instantiated.

**11. Explain the difference between shallow copy and deep copy.**
*Answer:* A shallow copy copies just the class member values. If a member is a pointer, only the memory address is copied (both objects now point to the exact same memory). A deep copy allocates new memory and explicitly copies the underlying actual data, preventing double-free corruption.

---

## 🟡 Section 3: Advanced Concepts (Modern C++)

**12. Explain RAII (Resource Acquisition Is Initialization).**
*Answer:* RAII is the heart of safe C++ engineering. It dictates that resource management (memory, file handles, mutexes) should be tied to stack-based object lifetimes. Resources are acquired in the constructor and automatically released in the destructor when the object goes out of scope, making the code exception-safe and preventing leaks.

**13. How does Run-Time Polymorphism dynamically bind functions? (Explain V-Tables)**
*Answer:* When a class has `virtual` functions, the compiler creates a Virtual Table (vtable) for the class, holding pointers to the virtual methods. Each instantiated object gets a hidden pointer (vptr) pointing to its class's vtable. When a virtual function is called via a base pointer, the program uses the object's vptr to look up and execute the correct derived method.

**14. Explain the difference between `std::unique_ptr` and `std::shared_ptr`.**
*Answer:* 
*   `std::unique_ptr` implements strict exclusive ownership. It cannot be copied, only moved (via `std::move`). It has negligible overhead compared to a raw pointer.
*   `std::shared_ptr` implements shared ownership using a reference count. When the count hits zero, the memory is freed automatically. It incurs a minor performance penalty to maintain the atomic count.

**15. What are Move Semantics and R-Value References (`&&`)?**
*Answer:* Introduced in C++11, move semantics solve the bottleneck of deeply copying temporary objects. By defining a "Move Constructor" that accepts an r-value reference (`Type&&`), you can immediately "steal" the underlying memory pointers from a dying, temporary object rather than allocating new memory and copying data over.

---

## 🔴 Section 4: Tricky Edge Cases

**16. What is the "Diamond Problem" and how do you solve it?**
*Answer:* It occurs in multiple inheritance when a Derived class inherits from two classes, both of which inherit from a common Base class. This results in the final Derived class internally having two duplicate copies of the original Base class data. It is solved using `virtual` inheritance (e.g., `class Middle : virtual public Base`).

**17. What happens when you call `std::move` on a `const` object?**
*Answer:* It degrades into a normal, expensive copy! Since the object is `const`, its internals strictly cannot be "stolen" or modified by a move constructor. Therefore, the compiler silently falls back to executing the copy constructor.

**18. What is the `mutable` keyword used for?**
*Answer:* It allows a specific class member variable to be modified even if the object itself is `const`, or if the method modifying it is marked `const`. Usually reserved for internal thread-safety mutexes or data-caching mechanisms that do not logically alter the object's visible state.

**19. What is the purpose of the `volatile` keyword?**
*Answer:* `volatile` tells the compiler that a variable's value can change unexpectedly (e.g., modified by hardware registers, an ISR, or another thread). It prevents the compiler from aggressively optimizing away reads/writes to that specific memory location.

**20. What is Object Slicing in C++?**
*Answer:* If you assign a Derived class object to a Base class object *by value* (instead of by pointer or reference), the compiler literally physically slices off all the extra subclass-specific attributes so it neatly fits inside the Base class memory footprint. All derived information is lost permanently.

**21. Can you call a virtual function from inside a constructor?**
*Answer:* Yes, but it will **not** behave polymorphically. During the execution of a base class constructor, the derived portion of the class hasn't been fully instantiated yet. Thus, calling a virtual function inside the constructor will strictly invoke the local base class version of that function to prevent accessing uninitialized derived data.
