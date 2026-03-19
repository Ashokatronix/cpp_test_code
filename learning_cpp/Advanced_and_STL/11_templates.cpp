#include <iostream>
#include <string>

// In C, if we want a function to swap two integers, we write swap_int(int* a, int* b).
// If we want to swap two floats, we have to write a completely new function swap_float().
// C++ Templates allow us to write a function ONCE for ANY data type!

// Function Template
template <typename T>
void mySwap(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

// Class Template
// We can also create generic data structures.
template <typename T>
class SimpleBox {
private:
    T item;

public:
    SimpleBox(T initial_item) {
        item = initial_item;
    }

    T getItem() {
        return item;
    }

    void setItem(T new_item) {
        item = new_item;
    }
};

int main() {
    std::cout << "--- Templates ---\n";

    // 1. Using Function Templates
    int x = 10, y = 20;
    std::cout << "Before swap: x=" << x << ", y=" << y << "\n";
    
    // The compiler automatically generates mySwap(int&, int&) for us!
    mySwap(x, y); 
    std::cout << "After swap: x=" << x << ", y=" << y << "\n";

    float f1 = 1.5f, f2 = 9.9f;
    mySwap(f1, f2); // Automatically generates mySwap(float&, float&)

    // 2. Using Class Templates
    // We must specify the type in angle brackets < > when creating the object.
    SimpleBox<int> intBox(42);
    std::cout << "\nBox contains an integer: " << intBox.getItem() << "\n";

    SimpleBox<std::string> stringBox("Hello generics");
    std::cout << "Box contains a string: " << stringBox.getItem() << "\n";

    return 0;
}
