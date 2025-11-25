#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

Intern::Intern() {}
Intern::Intern(const Intern& other) { (void)other; }
Intern& Intern::operator=(const Intern& other) { (void)other; return *this; }
Intern::~Intern() {}

static AForm* createShrub(const std::string& t) { return new ShrubberyCreationForm(t); }
static AForm* createRobo(const std::string& t) { return new RobotomyRequestForm(t); }
static AForm* createPardon(const std::string& t) { return new PresidentialPardonForm(t); }

AForm* Intern::makeForm(const std::string& formName, const std::string& target) const {
    struct Entry { const char* name; AForm* (*create)(const std::string&); };

    static Entry table[] = {
        { "shrubbery creation", &createShrub },
        { "robotomy request", &createRobo },
        { "presidential pardon", &createPardon },
        { 0, 0 }
    };

    for (int i = 0; table[i].name != 0; ++i) {
        if (formName == table[i].name) {
            AForm* f = table[i].create(target);
            std::cout << "Intern creates " << f->getName() << std::endl;
            return f;
        }
    }
    std::cout << "Intern couldn't find form named \"" << formName << "\"." << std::endl;
    return 0;
}
