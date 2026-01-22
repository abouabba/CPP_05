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
        std::cout << shrub << std::endl;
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
        boss.executeForm(robot);
        boss.executeForm(robot);
        boss.executeForm(robot);
        boss.executeForm(robot);
        boss.executeForm(robot);
        boss.executeForm(robot);
        boss.executeForm(robot);
        boss.executeForm(robot);
        boss.executeForm(robot);
        boss.executeForm(robot);
        boss.executeForm(robot);
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    // std::cout << "\n========== TEST 3: Presidential Pardon ==========" << std::endl;
    // try
    // {
    //     Bureaucrat boss("Boss", 1);
    //     PresidentialPardonForm pardon("Ford Prefect");

    //     std::cout << pardon << std::endl;
    //     boss.signForm(pardon);
    //     boss.executeForm(pardon);
    // }
    // catch (std::exception &e)
    // {
    //     std::cout << "Exception: " << e.what() << std::endl;
    // }
    // return 0;
}
