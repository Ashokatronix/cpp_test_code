#include <iostream>

// Encapsulation (Data Hiding) is the principle of preventing outside code 
// from directly accessing the internal variables of an object.
// Why? To prevent invalid states (like setting speed to -500).

class MotorController {
private:
    // These variables can ONLY be accessed by methods inside this class.
    // Outside code (like main) cannot see or modify them.
    int speedRPM;
    bool isEngineRunning;

public:
    // Constructor
    MotorController() {
        speedRPM = 0;
        isEngineRunning = false;
    }

    // We provide public "methods" to interact with the private data safely.
    void startEngine() {
        isEngineRunning = true;
        std::cout << "Engine started.\n";
    }

    void stopEngine() {
        speedRPM = 0;
        isEngineRunning = false;
        std::cout << "Engine stopped.\n";
    }

    // Setter (Mutator): validates input before changing the private variable
    void setSpeed(int targetRPM) {
        if (!isEngineRunning) {
            std::cout << "Error: Cannot set speed while engine is off!\n";
            return;
        }

        if (targetRPM < 0 || targetRPM > 8000) {
            std::cout << "Error: Invalid RPM value " << targetRPM << "\n";
            return;
        }

        speedRPM = targetRPM;
        std::cout << "Speed set to " << speedRPM << " RPM.\n";
    }

    // Getter (Accessor): allows reading the private variable
    // 'const' at the end means this function guarantees it won't modify any class variables.
    int getSpeed() const {
        return speedRPM;
    }
};

int main() {
    std::cout << "--- Encapsulation ---\n";

    MotorController motor;
    
    // ERROR: motor.speedRPM = 5000;  // Cannot directly access private variables!

    motor.setSpeed(3000); // Will fail because engine is off
    
    motor.startEngine();
    motor.setSpeed(9000); // Will fail due to validation
    motor.setSpeed(3000); // Works!

    std::cout << "Current speed is: " << motor.getSpeed() << " RPM.\n";

    return 0;
}
