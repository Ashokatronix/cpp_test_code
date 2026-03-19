#include <iostream>

// In C, we use `struct` to group data, but we cannot put functions inside them.
// We have to pass the struct pointer to global functions.
struct CSensor {
    int id;
    float value;
};
void init_c_sensor(struct CSensor* s, int id) { s->id = id; s->value = 0.0f; }

// In C++, we use `class` (or `struct`). The only difference is that 
// members in a `class` are private by default, and in a `struct` they are public by default.
// A class groups both Data and the Functions that operate on that data.
class CppSensor {
public: // Everything below this is accessible from outside the class
    int id;
    float value;

    // We can put functions directly INSIDE the class! (These are called "methods")
    void init(int start_id) {
        // Notice we don't need to pass a pointer to the sensor.
        // We can directly access 'id' and 'value' of the object calling this function.
        id = start_id;
        value = 0.0f;
    }

    void read_data(float new_val) {
        value = new_val;
        std::cout << "Sensor " << id << " updated to " << value << "\n";
    }
};

int main() {
    std::cout << "--- Classes and Objects ---\n";

    // Creating an 'object' (instance of the class)
    CppSensor mySensor; 
    
    // Calling methods on the object using the dot (.) operator
    mySensor.init(101);
    mySensor.read_data(25.4f);

    return 0;
}
