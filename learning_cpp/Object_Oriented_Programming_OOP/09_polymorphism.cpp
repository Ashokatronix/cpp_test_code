#include <iostream>
#include <vector>

// Run-time Polymorphism is achieved using pointers and the 'virtual' keyword.
// It allows a base class pointer to call the correct function of a derived class.

class Device {
public:
    virtual ~Device() {} // Base classes should always have a virtual destructor!

    // The 'virtual' keyword tells the compiler: "Wait until runtime to figure out 
    // which version of this function to call based on the actual object type."
    virtual void turnOn() {
        std::cout << "Generic Device turned on.\n";
    }
};

class Fan : public Device {
public:
    // 'override' is optional but highly recommended. It tells the compiler to check
    // if we are actually overriding a parent's virtual function correctly.
    void turnOn() override {
        std::cout << "Fan started spinning.\n";
    }
};

class Light : public Device {
public:
    void turnOn() override {
        std::cout << "Light bulb illuminated.\n";
    }
};

int main() {
    std::cout << "--- Polymorphism ---\n";

    Fan myFan;
    Light myLight;

    // C++ magic: We can create an array (or vector) of Base Class Pointers!
    // This allows us to treat different objects uniformly.
    std::vector<Device*> smartHome;
    smartHome.push_back(&myFan);
    smartHome.push_back(&myLight);

    // Turn everything on using a loop
    for (int i = 0; i < smartHome.size(); i++) {
        // Even though these are Device pointers, because turnOn() is virtual,
        // it dynamically calls the correct child function!
        smartHome[i]->turnOn(); 
    }

    return 0;
}
