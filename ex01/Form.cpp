#include "Form.hpp"

Form::Form(const std::string& name, int gradeSign, int gradeExecute)
    : name(name),
      isSigned(false),
      gradeToSign(gradeSign),
      gradeToExecute(gradeExecute)
{
    // blati onji liha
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

std::ostream& operator<<(std::ostream& out, const Form& b)
{
    out << b.getName() << ", Form " << b.getIsSigned()
        << b.getGradeToSign() << b.getGradeToExecute() <<".";
    return out;
}

void Form::beSigned(const Bureaucrat& b) {
    if (b.getGrade() <= gradeToSign)
        isSigned = true;
    else
        throw GradeTooLowException();
}

