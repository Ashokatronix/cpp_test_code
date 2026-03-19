#include <iostream>
#include <string>

// One of the biggest problems in C is forgetting to initialize a struct, 
// or forgetting to free memory/close a file when you're done with it.
// C++ solves this with Constructors and Destructors (RAII principle).

class FileLogger {
public:
    std::string filename;

    // CONSTRUCTOR: 
    // This is a special function with the SAME NAME as the class.
    // It is called AUTOMATICALLY the moment the object is created.
    // We use it to initialize variables, allocate memory, or open hardware connections.
    FileLogger(std::string name) {
        filename = name;
        std::cout << "Constructor: Opening log file '" << filename << "'...\n";
    }

    // You can overload constructors too!
    FileLogger() {
        filename = "default.log";
        std::cout << "Constructor: Opening log file '" << filename << "'...\n";
    }

    void log(std::string msg) {
        std::cout << "  Writing to " << filename << ": " << msg << "\n";
    }

    // DESTRUCTOR:
    // This has the same name as the class but prefixed with a tilde (~).
    // It is called AUTOMATICALLY when the object goes out of scope (e.g., function ends).
    // We use it to free memory, close hardware connections, or close files.
    ~FileLogger() {
        std::cout << "Destructor: Closing log file '" << filename << "'...\n";
    }
};

void do_some_work() {
    std::cout << "Entering do_some_work()...\n";
    
    FileLogger logger("app_error.log"); // Constructor is called here
    logger.log("Warning: High temperature detected!");

    std::cout << "Exiting do_some_work()...\n";
    // Destructor is called AUTOMATICALLY right here, as 'logger' goes out of scope!
    // No need to manually call a cleanup function!
}

int main() {
    std::cout << "--- Constructors and Destructors ---\n";
    do_some_work();
    return 0;
}
