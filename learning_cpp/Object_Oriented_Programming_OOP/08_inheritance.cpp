#include <iostream>
#include <string>

// Inheritance allows a "Child" class to inherit data and methods from a "Parent" class.
// This is great for an "is-a" relationship (e.g. an ElectricCar "is-a" Vehicle).

// Base (Parent) Class
class Vehicle {
protected: 
    // 'protected' is like 'private', but allows Child classes to access it.
    std::string brand;
    int speed;

public:
    Vehicle(std::string b) : brand(b), speed(0) {} // Initializer list (alternative way to initialize)

    void drive() {
        std::cout << brand << " is moving at " << speed << " km/h.\n";
    }

    void setSpeed(int s) { speed = s; }
};

// Derived (Child) Class
// The 'public Vehicle' means it inherits all public and protected members of Vehicle.
class ElectricCar : public Vehicle {
private:
    int batteryLevel;

public:
    // The child constructor must call the parent constructor
    ElectricCar(std::string b) : Vehicle(b), batteryLevel(100) {}

    void chargeBattery() {
        batteryLevel = 100;
        std::cout << brand << " is fully charged.\n"; // Can access 'brand' because it's protected
    }

    void showStatus() {
        std::cout << "Battery: " << batteryLevel << "%\n";
    }
};

int main() {
    std::cout << "--- Inheritance ---\n";

    ElectricCar tesla("Tesla Model 3");
    
    // It inherited setSpeed() and drive() from Vehicle!
    tesla.setSpeed(120);
    tesla.drive(); 
    
    // Plus it has its own unique methods
    tesla.showStatus();
    tesla.chargeBattery();

    return 0;
}
