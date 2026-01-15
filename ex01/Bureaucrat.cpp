# include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : name(NULL), grade(0) {}

Bureaucrat::Bureaucrat(const std::string name, int grade)
    : name(name), grade(grade) {
    if (grade <= 1)
        throw GradeTooHighException();
    if (grade >= 150)
        throw GradeTooLowException();
}

Bureaucrat::Bureaucrat(const Bureaucrat &other) :
    name(other.name), grade(other.grade) {
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat &other) {
    if (this != &other)
    {
        this->grade = other.grade;
    }
    return *this;
}

Bureaucrat::~Bureaucrat() {}

std::string Bureaucrat::getName() const {
    return this->name;
}

int Bureaucrat::getGrade() const {
    return this->grade;
}

void Bureaucrat::incrementGrade()
{
    if (grade <= 1)
        throw GradeTooHighException();
    grade--;
}

void Bureaucrat::decrementGrade()
{
    if (grade >= 150)
        throw GradeTooLowException();
    grade++;
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& b)
{
    out << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
    return out;
}

void Bureaucrat::signForm(Form& f)
{
    try
    {
        f.beSigned(*this);
        std::cout << this->getName()
                  << " signed "
                  << f.getName()
                  << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << this->getName()
                  << " couldn’t sign "
                  << f.getName()
                  << " because "
                  << e.what()
                  << std::endl;
    }
}


const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return "Grade too high";
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
    return "Grade too low";
}