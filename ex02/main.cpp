#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

int main() {
    try {
        Bureaucrat signer("Signer", 50);
        Bureaucrat execHigh("ExecHigh", 1);
        Bureaucrat execLow("ExecLow", 150);

        ShrubberyCreationForm shrub("home");
        RobotomyRequestForm robo("Bender");
        PresidentialPardonForm pardon("Ford Prefect");

        signer.signForm(shrub);
        execHigh.signForm(shrub);
        execHigh.executeForm(shrub);

        execHigh.signForm(robo);
        execHigh.executeForm(robo);

        execHigh.signForm(pardon);
        execHigh.executeForm(pardon);

        execLow.executeForm(pardon);
    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    return 0;
}
