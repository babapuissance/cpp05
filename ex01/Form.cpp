#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form(const std::string& name, int gradeSign, int gradeExec)
: _name(name), _signed(false), _gradeSign(gradeSign), _gradeExec(gradeExec)
{
    if (_gradeSign < 1 || _gradeExec < 1) throw GradeTooHighException();
    if (_gradeSign > 150 || _gradeExec > 150) throw GradeTooLowException();
}

Form::Form(const Form& other)
: _name(other._name), _signed(other._signed), _gradeSign(other._gradeSign), _gradeExec(other._gradeExec) {}

Form& Form::operator=(const Form& other) {
    if (this != &other) {
        _signed = other._signed;
    }
    return *this;
}

Form::~Form() {}

const std::string& Form::getName() const { return _name; }
bool Form::isSigned() const { return _signed; }
int Form::getGradeSign() const { return _gradeSign; }
int Form::getGradeExec() const { return _gradeExec; }

void Form::beSigned(const Bureaucrat& b) {
    if (b.getGrade() > _gradeSign)
        throw GradeTooLowException();
    _signed = true;
}

std::ostream& operator<<(std::ostream& os, const Form& f) {
    os << "Form " << f.getName() << " (signed: " << (f.isSigned() ? "yes" : "no")
       << ", gradeSign: " << f.getGradeSign() << ", gradeExec: " << f.getGradeExec() << ")";
    return os;
}
