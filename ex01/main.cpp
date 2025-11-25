#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int main() {
    try {
        Bureaucrat bob("Bob", 50);
        Form f("TopSecret", 30, 10);
        std::cout << f << std::endl;
        bob.signForm(f);
        Bureaucrat alice("Alice", 25);
        alice.signForm(f);
        std::cout << f << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    return 0;
}
