#include <iostream>

struct SensorData {
    int id;
    float value;
};

int main() {
    std::cout << "--- Dynamic Memory in C++ ---\n";

    // --- Single Variable ---
    // In C: int* ptr = (int*)malloc(sizeof(int));
    // In C++: We use the 'new' keyword.
    // It is type-safe (no casting needed) and automatically calculates the size.
    int* ptr = new int(42); // Allocates an integer and initializes it to 42

    std::cout << "Value of integer: " << *ptr << "\n";

    // In C: free(ptr);
    // In C++: We use 'delete'.
    delete ptr; 
    ptr = nullptr; // Note: Use nullptr in C++ instead of NULL macro

    // --- Arrays ---
    // In C: int* arr = (int*)malloc(5 * sizeof(int));
    // In C++: Use new[]
    int* arr = new int[5];
    for (int i = 0; i < 5; i++) {
        arr[i] = i * 2;
        std::cout << "arr[" << i << "] = " << arr[i] << "\n";
    }

    // CRITICAL: Must use delete[] for arrays! Using just 'delete' is undefined behavior.
    delete[] arr;
    arr = nullptr;

    // --- Structures / Objects ---
    // 'new' is crucial for classes and structs because unlike malloc,
    // 'new' automatically calls the Constructor to initialize the object.
    SensorData* sensor = new SensorData{1, 23.5f};
    std::cout << "Sensor ID " << sensor->id << " reads " << sensor->value << "\n";
    delete sensor;

    return 0;
}
