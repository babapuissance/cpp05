#ifndef FORM_HPP
#define FORM_HPP

#include <string>
#include <iostream>
#include <exception>

class Bureaucrat;

class Form {
public:
    class GradeTooHighException : public std::exception {
    public:
        virtual const char* what() const throw() { return "Form grade too high"; }
    };
    class GradeTooLowException : public std::exception {
    public:
        virtual const char* what() const throw() { return "Form grade too low"; }
    };

    Form(const std::string& name, int gradeSign, int gradeExec);
    Form(const Form& other);
    Form& operator=(const Form& other);
    virtual ~Form();

    const std::string& getName() const;
    bool isSigned() const;
    int getGradeSign() const;
    int getGradeExec() const;

    void beSigned(const Bureaucrat& b);

private:
    const std::string _name;
    bool _signed;
    const int _gradeSign;
    const int _gradeExec;
};

std::ostream& operator<<(std::ostream& os, const Form& f);

#endif
