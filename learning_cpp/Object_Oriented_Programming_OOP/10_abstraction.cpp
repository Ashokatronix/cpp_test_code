#include <iostream>

// Abstraction hides complex implementation details and only shows the necessary interface.
// In C++, we implement Interfaces (Abstract Classes) using "Pure Virtual Functions".

// This is an Abstract Class because it contains at least one pure virtual function (= 0).
// You CANNOT create an object of an abstract class. It only exists to be inherited.
class ICommunicationInterface { // 'I' prefix is a common convention for Interfaces
public:
    virtual ~ICommunicationInterface() {}

    // Pure Virtual Function (= 0)
    // This strictly forces any child class to implement this function.
    virtual void connect() = 0;
    virtual void sendData(const char* data) = 0;
};

// Concrete Class 1
class SPICommunication : public ICommunicationInterface {
public:
    void connect() override {
        std::cout << "Initializing SPI pins (MISO, MOSI, SCK, CS)...\n";
    }

    void sendData(const char* data) override {
        std::cout << "Sending via SPI: " << data << "\n";
    }
};

// Concrete Class 2
class UARTCommunication : public ICommunicationInterface {
public:
    void connect() override {
        std::cout << "Setting UART baud rate to 115200...\n";
    }

    void sendData(const char* data) override {
        std::cout << "Sending via UART (TX line): " << data << "\n";
    }
};

// A function that takes the interface as a parameter!
// This function doesn't need to know if it's using SPI, I2C, or UART.
// This decouples high-level logic from low-level hardware details.
void sendSensorDataToHub(ICommunicationInterface* comms) {
    comms->connect();
    comms->sendData("Temperature: 24.5C");
}

int main() {
    std::cout << "--- Abstraction & Interfaces ---\n";

    // ICommunicationInterface comms; // ERROR: Cannot instantiate abstract class

    SPICommunication spi;
    UARTCommunication uart;

    std::cout << "\nUsing SPI:\n";
    sendSensorDataToHub(&spi);

    std::cout << "\nUsing UART:\n";
    sendSensorDataToHub(&uart);

    return 0;
}
