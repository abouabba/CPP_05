# include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(const std::string name, int grade)
    : name(name), grade(10) {
    std::cout << "default constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat &other) :
    name(other.name), grade(other.grade) {
    std::cout << "copy constructor called" << std::endl;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat &other) {
    std::cout << "copy assignment opetator called" << std::endl;
    if (this != &other)
    {
        this->grade = other.grade;
    }
    return *this;
}

Bureaucrat::~Bureaucrat() {
    std::cout << "destructor called" << std::endl;
}

std::string Bureaucrat::getName() const {
    return this->name;
}

int Bureaucrat::getGrade() const {
    return this->grade;
}
