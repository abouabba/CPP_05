#include "AForm.hpp"

AForm::AForm(const std::string& name, int gradeSign, int gradeExecute)
    : name(name),
      isSigned(false),
      gradeToSign(gradeSign),
      gradeToExecute(gradeExecute)
{}

AForm::AForm(const AForm& other)
    : name(other.name),
      isSigned(other.isSigned),
      gradeToSign(other.gradeToSign),
      gradeToExecute(other.gradeToExecute)
{}

AForm& AForm::operator=(const AForm& other)
{
    if (this != &other)
        this->isSigned = other.isSigned;
    return *this;
}

AForm::~AForm() {}

std::string AForm::getName() const {
    return this->name;
}

bool AForm::getIsSigned() const {
    return this->isSigned;
}

int AForm::getGradeToSign() const {
    return this->gradeToSign;
}

int AForm::getGradeToExecute() const {
    return this->gradeToExecute;
}

std::ostream& operator<<(std::ostream& out, const AForm& b)
{
    out << b.getName() << ", AForm " << b.getIsSigned()
        << b.getGradeToSign() << b.getGradeToExecute() <<".";
    return out;
}

void AForm::beSigned(const Bureaucrat& b) {
    if (b.getGrade() <= gradeToSign)
        isSigned = true;
    else
        throw GradeTooLowException();
}

