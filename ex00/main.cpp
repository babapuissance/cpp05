#include "Bureaucrat.hpp"
#include <iostream>

int main() {
    try {
        Bureaucrat a("Alice", 2);
        std::cout << a << std::endl;
        a.increment();
        std::cout << "after increment: " << a << std::endl;
        a.increment();
    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    try {
        Bureaucrat b("Bob", 151);
        (void)b;
    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    return 0;
}
