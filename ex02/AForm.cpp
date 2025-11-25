#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(const std::string& name, int gradeSign, int gradeExec)
: _name(name), _signed(false), _gradeSign(gradeSign), _gradeExec(gradeExec)
{
    if (_gradeSign < 1 || _gradeExec < 1) throw GradeTooHighException();
    if (_gradeSign > 150 || _gradeExec > 150) throw GradeTooLowException();
}

AForm::AForm(const AForm& other)
: _name(other._name), _signed(other._signed), _gradeSign(other._gradeSign), _gradeExec(other._gradeExec) {}

AForm& AForm::operator=(const AForm& other) {
    if (this != &other) {
        _signed = other._signed;
    }
    return *this;
}

AForm::~AForm() {}

const std::string& AForm::getName() const { return _name; }
bool AForm::isSigned() const { return _signed; }
int AForm::getGradeSign() const { return _gradeSign; }
int AForm::getGradeExec() const { return _gradeExec; }

void AForm::beSigned(const Bureaucrat& b) {
    if (b.getGrade() > _gradeSign) throw GradeTooLowException();
    _signed = true;
}

void AForm::checkExecutability(Bureaucrat const & executor) const {
    if (!_signed) throw FormNotSignedException();
    if (executor.getGrade() > _gradeExec) throw GradeTooLowException();
}

void AForm::execute(Bureaucrat const & executor) const {
    checkExecutability(executor);
    action();
}

std::ostream& operator<<(std::ostream& os, const AForm& f) {
    os << "AForm " << f.getName() << " (signed: " << (f.isSigned() ? "yes" : "no")
       << ", gradeSign: " << f.getGradeSign() << ", gradeExec: " << f.getGradeExec() << ")";
    return os;
}
