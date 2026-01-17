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

AForm* Intern::makeshrubbery(const std::string t) {
    return new ShrubberyCreationForm(t);
}

AForm* Intern::makerobotomy(const std::string t) {
            return new RobotomyRequestForm(t);
}

AForm* Intern::makepresidential(const std::string t) {
            return new PresidentialPardonForm(t);
}

AForm* Intern::makeForm(const std::string name, const std::string target)
{
    std::string forms[3] =
    {
        "shrubbery creation",
        "robotomy request",
        "presidential pardon"
    };

    AForm* (Intern::*constructors[3])(const std::string target) =
    {
        &Intern::makeshrubbery,
        &Intern::makerobotomy,
        &Intern::makepresidential
    };

    for (int i = 0; i < 3; i++)
    {
        if (name == forms[i])
        {
            std::cout << "Intern creates " << name << std::endl;
            return (this->*constructors[i])(target);
        }
    }

    std::cout << "Intern cannot create form: " << name << std::endl;
    return NULL;
}
