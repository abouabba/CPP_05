#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

Intern::Intern() {}
Intern::Intern(const Intern& other) {
    (void) other;
}
Intern& Intern::operator=(const Intern& other) { 
    (void) other;
    return *this; 
}
Intern::~Intern() {}

AForm* makeshrubbery(const std::string t) {
    return new ShrubberyCreationForm(t);
}

AForm* makerobotomy(const std::string t) {
            return new RobotomyRequestForm(t);
}

AForm* makepresidential(const std::string t) {
            return new PresidentialPardonForm(t);
}

const char * fieldmakeform::what() const throw() {
    return "Intern cannot create form";
}

AForm* Intern::makeForm(const std::string name, const std::string target)
{
    std::string forms[3] =
    {
        "shrubbery creation",
        "robotomy request",
        "presidential pardon"
    };

    AForm* (*constructors[3])(const std::string target) =
    {
        &makeshrubbery,
        &makerobotomy,
        &makepresidential
    };

    for (int i = 0; i < 3; i++)
    {
        if (name == forms[i])
        {
            std::cout << "Intern creates " << name << std::endl;
            return (*constructors[i])(target);
        }
    }

    throw fieldmakeform();
}
