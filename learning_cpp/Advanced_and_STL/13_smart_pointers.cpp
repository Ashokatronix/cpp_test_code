#include <iostream>
#include <memory>

// Manual memory management with `new` and `delete` leads to memory leaks 
// if you forget to call `delete`, or if an exception is thrown before `delete`.
// Modern C++ (C++11 onwards) largely replaces raw pointers with "Smart Pointers".
// They automatically clean up memory when they go out of scope!

class Sensor {
public:
    int id;
    Sensor(int i) : id(i) { std::cout << "Sensor " << id << " created.\n"; }
    ~Sensor() { std::cout << "Sensor " << id << " destroyed.\n"; }
    void read() { std::cout << "Sensor " << id << " reading data...\n"; }
};

void demo_unique_ptr() {
    std::cout << "\n--- std::unique_ptr ---\n";
    // 1. std::unique_ptr
    // Represents EXCLUSIVE ownership of an object. 
    // Two unique_ptrs cannot point to the same object.
    
    // std::make_unique is the modern, safe way to create a unique_ptr.
    // It calls the Constructor of Sensor(1).
    std::unique_ptr<Sensor> uPtr = std::make_unique<Sensor>(1);
    
    uPtr->read(); // Use it exactly like a normal pointer!
    
    // We CANNOT copy a unique_ptr:
    // std::unique_ptr<Sensor> uPtr2 = uPtr; // ERROR

    // We CAN move it (transfer ownership):
    std::unique_ptr<Sensor> uPtr3 = std::move(uPtr);
    
    // Notice: We NEVER call `delete`! 
    // When this function ends, uPtr3 goes out of scope, and its Destructor 
    // automatically frees the memory for Sensor(1).
}

void demo_shared_ptr() {
    std::cout << "\n--- std::shared_ptr ---\n";
    // 2. std::shared_ptr
    // Allows MULTIPLE pointers to own the SAME object.
    // It keeps a "reference count". When the count hits 0 (all shared_ptrs it maps 
    // to are destroyed), the memory is finally freed.

    std::shared_ptr<Sensor> sPtr1;

    { // Create an artificial scope
        std::shared_ptr<Sensor> sPtr2 = std::make_shared<Sensor>(2);
        std::cout << "Reference use count: " << sPtr2.use_count() << "\n"; // Count = 1

        sPtr1 = sPtr2; // Copying is allowed! Both now point to Sensor(2)
        std::cout << "Reference use count: " << sPtr1.use_count() << "\n"; // Count = 2
        
        sPtr2->read();
    } // sPtr2 goes out of scope here. Count drops to 1. Memory is NOT freed yet.

    std::cout << "Outside scope, use count: " << sPtr1.use_count() << "\n";
    sPtr1->read(); // Still valid!

} // sPtr1 goes out of scope here. Count drops to 0. Sensor(2) is destroyed automatically!

int main() {
    std::cout << "--- Smart Pointers ---\n";
    
    demo_unique_ptr();
    demo_shared_ptr();
    
    std::cout << "\nProgram ending.\n";
    return 0;
}
