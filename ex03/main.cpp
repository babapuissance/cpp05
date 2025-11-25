#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include <iostream>

int main() {
    Intern someRandomIntern;
    AForm* rrf;

    rrf = someRandomIntern.makeForm("robotomy request", "Bender");
    if (rrf) {
        Bureaucrat signer("SignGuy", 1);
        signer.signForm(*rrf);
        signer.executeForm(*rrf);
        delete rrf;
    }

    AForm* notFound = someRandomIntern.makeForm("unknown form", "Target");
    if (notFound) delete notFound;
    return 0;
}
