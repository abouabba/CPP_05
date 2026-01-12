#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

int main()
{
    try
    {
        Bureaucrat president("President", 1);
        PresidentialPardonForm form("Arthur Dent");

        std::cout << president << std::endl;
        std::cout << form << std::endl;

        president.signForm(form);
        president.executeForm(form);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    return 0;
}