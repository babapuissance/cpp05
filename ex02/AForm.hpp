#ifndef AFORM_HPP
#define AFORM_HPP

#include <string>
#include <iostream>
#include <exception>

class Bureaucrat;

class AForm {
public:
    class GradeTooHighException : public std::exception {
    public:
        virtual const char* what() const throw() { return "Form grade too high"; }
    };
    class GradeTooLowException : public std::exception {
    public:
        virtual const char* what() const throw() { return "Form grade too low"; }
    };
    class FormNotSignedException : public std::exception {
    public:
        virtual const char* what() const throw() { return "Form not signed"; }
    };

    AForm(const std::string& name, int gradeSign, int gradeExec);
    AForm(const AForm& other);
    AForm& operator=(const AForm& other);
    virtual ~AForm();

    const std::string& getName() const;
    bool isSigned() const;
    int getGradeSign() const;
    int getGradeExec() const;

    void beSigned(const Bureaucrat& b);
    void execute(Bureaucrat const & executor) const;

    virtual void action() const = 0;

protected:
    void checkExecutability(Bureaucrat const & executor) const;

private:
    const std::string _name;
    bool _signed;
    const int _gradeSign;
    const int _gradeExec;
};

std::ostream& operator<<(std::ostream& os, const AForm& f);

#endif
