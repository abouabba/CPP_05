#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

int main()
{
    std::cout << "========== TEST 1: Shrubbery ==========" << std::endl;
    try
    {
        Bureaucrat boss("Boss", 1);
        ShrubberyCreationForm shrub("home");

        std::cout << shrub << std::endl;
        boss.signForm(shrub);
        boss.executeForm(shrub);
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n========== TEST 2: Robotomy ==========" << std::endl;
    try
    {
        Bureaucrat boss("Boss", 1);
        RobotomyRequestForm robot("Bender");

        std::cout << robot << std::endl;
        boss.signForm(robot);
        boss.executeForm(robot);
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n========== TEST 3: Presidential Pardon ==========" << std::endl;
    try
    {
        Bureaucrat boss("Boss", 1);
        PresidentialPardonForm pardon("Ford Prefect");

        std::cout << pardon << std::endl;
        boss.signForm(pardon);
        boss.executeForm(pardon);
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n========== TEST 4: Execute without signing ==========" << std::endl;
    try
    {
        Bureaucrat boss("Boss", 1);
        ShrubberyCreationForm shrub("garden");

        boss.executeForm(shrub); // should throw
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n========== TEST 5: Low grade ==========" << std::endl;
    try
    {
        Bureaucrat low("LowGuy", 150);
        RobotomyRequestForm robot("Marvin");

        low.signForm(robot);      // should fail
        low.executeForm(robot);   // should fail
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}
