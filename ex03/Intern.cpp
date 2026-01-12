#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

Intern::Intern() {}
Intern::Intern(const Intern& other) {}
Intern& Intern::operator=(const Intern& other) { return *this; }
Intern::~Intern() {}

AForm* Intern::makeForm(const std::string& name, const std::string& target)
{
    std::string forms[3] =
    {
        "shrubbery creation",
        "robotomy request",
        "presidential pardon"
    };

    AForm* (*constructors[3])(const std::string&) =
    {
        [](const std::string& t) -> AForm* {
            return new ShrubberyCreationForm(t);
        },
        [](const std::string& t) -> AForm* {
            return new RobotomyRequestForm(t);
        },
        [](const std::string& t) -> AForm* {
            return new PresidentialPardonForm(t);
        }
    };

    for (int i = 0; i < 3; i++)
    {
        if (name == forms[i])
        {
            std::cout << "Intern creates " << name << std::endl;
            return constructors[i](target);
        }
    }

    std::cout << "Intern cannot create form: " << name << std::endl;
    return NULL;
}
