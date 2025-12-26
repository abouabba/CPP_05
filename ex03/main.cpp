#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "AForm.hpp"

#include <iostream>

int main()
{
    std::cout << "========== TEST 1: Intern creates forms ==========" << std::endl;

    Intern intern;
    AForm* f1;
    AForm* f2;
    AForm* f3;
    AForm* f4;

    f1 = intern.makeForm("shrubbery creation", "Home");
    f2 = intern.makeForm("robotomy request", "Bender");
    f3 = intern.makeForm("presidential pardon", "Ford Prefect");
    f4 = intern.makeForm("unknown form", "Nobody");

    std::cout << "\n========== TEST 2: Signing & executing ==========" << std::endl;

    Bureaucrat boss("Boss", 1);
    Bureaucrat low("LowGuy", 150);

    if (f1)
    {
        std::cout << *f1 << std::endl;
        boss.signForm(*f1);
        boss.executeForm(*f1);
    }

    if (f2)
    {
        std::cout << *f2 << std::endl;
        boss.signForm(*f2);
        boss.executeForm(*f2);
    }

    if (f3)
    {
        std::cout << *f3 << std::endl;
        boss.signForm(*f3);
        boss.executeForm(*f3);
    }

    std::cout << "\n========== TEST 3: Execute without sign ==========" << std::endl;

    if (f1)
    {
        try
        {
            low.executeForm(*f1);
        }
        catch (std::exception& e)
        {
            std::cout << "Exception: " << e.what() << std::endl;
        }
    }

    std::cout << "\n========== CLEANUP ==========" << std::endl;

    delete f1;
    delete f2;
    delete f3;
    delete f4;

    return 0;
}
