#include "Form.hpp"

Form::Form() : name(NULL), isSigned(false), gradeToSign(), gradeToExecute(0) {}

Form::Form(const std::string& name, int gradeSign, int gradeExecute)
: name(name),
isSigned(false),
gradeToSign(gradeSign),
gradeToExecute(gradeExecute)
{
    if (gradeSign < 1 || gradeExecute < 1)
    throw GradeTooHighException();
    if (gradeSign > 150 || gradeExecute > 150)
    throw GradeTooLowException();
}

Form::Form(const Form& other)
    : name(other.name),
      isSigned(other.isSigned),
      gradeToSign(other.gradeToSign),
      gradeToExecute(other.gradeToExecute)
{}

Form& Form::operator=(const Form& other)
{
    if (this != &other)
        this->isSigned = other.isSigned;
    return *this;
}

Form::~Form() {}

std::string Form::getName() const {
    return this->name;
}

bool Form::getIsSigned() const {
    return this->isSigned;
}

int Form::getGradeToSign() const {
    return this->gradeToSign;
}

int Form::getGradeToExecute() const {
    return this->gradeToExecute;
}

std::ostream& operator<<(std::ostream& out, const Form& f)
{
    out << "Form " << f.getName()
        << " | signed: " << (f.getIsSigned() ? "yes" : "no")
        << " | grade to sign: " << f.getGradeToSign()
        << " | grade to execute: " << f.getGradeToExecute();
    return out;
}

void Form::beSigned(const Bureaucrat& b) {
    if (b.getGrade() <= gradeToSign)
        isSigned = true;
    else
        throw GradeTooLowException();
}

const char* Form::GradeTooHighException::what() const throw()
{
    return "Grade too high";
}

const char* Form::GradeTooLowException::what() const throw()
{
    return "Grade too low";
}