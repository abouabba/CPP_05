#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : name(""), isSigned(false), gradeToSign(0), gradeToExecute(0) {}

AForm::AForm(const std::string& name, int gradeSign, int gradeExecute, const std::string target)
    : name(name),
      isSigned(false),
      gradeToSign(gradeSign),
      gradeToExecute(gradeExecute),
      target(target)
{
    if (gradeSign < 1 || gradeExecute < 1)
        throw GradeTooHighException();
    if (gradeSign > 150 || gradeExecute > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm& other)
    : name(other.name),
      isSigned(other.isSigned),
      gradeToSign(other.gradeToSign),
      gradeToExecute(other.gradeToExecute),
      target(other.target)
{}

AForm& AForm::operator=(const AForm& other)
{
    if (this != &other)
        this->isSigned = other.isSigned;
    return *this;
}

AForm::~AForm() {}

std::string AForm::getName() const {
    return name;
}

bool AForm::getIsSigned() const {
    return isSigned;
}

int AForm::getGradeToSign() const {
    return gradeToSign;
}

int AForm::getGradeToExecute() const {
    return gradeToExecute;
}

std::string AForm::getTarget() const {
    return target;
}
void AForm::beSigned(const Bureaucrat& b)
{
    if (b.getGrade() > gradeToSign)
        throw GradeTooLowException();
    isSigned = true;
}

void AForm::execute(const Bureaucrat& executor) const
{
    if (!isSigned)
        throw NotSignedException();
    if (executor.getGrade() > gradeToExecute)
        throw GradeTooLowException();
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return "Grade too high";
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return "Grade too low";
}

const char* AForm::NotSignedException::what() const throw()
{
    return "Form not signed";
}


std::ostream& operator<<(std::ostream& out, const AForm& f)
{
    out << "Form " << f.getName() << "| signed: " << (f.getIsSigned() ? "yes" : "no")
        << " | grade to sign: " << f.getGradeToSign()
        << " | grade to execute: " << f.getGradeToExecute();
    return out;
}
