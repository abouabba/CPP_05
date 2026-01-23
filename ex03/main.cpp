#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "AForm.hpp"

#include <iostream>

int main()
{

    Intern intern;
    AForm* f1;
    AForm* f2;
    AForm* f3;
    AForm* f4;

    try
    {
        f1 = intern.makeForm("shrubbery creation", "Home");
        delete f1;
        f2 = intern.makeForm("robotomy request", "Bender");
        delete f2;
        f3 = intern.makeForm("presidential pardon", "Ford Prefect");
        delete f3;
        f4 = intern.makeForm("unknown form", "Nobody");
        delete f4;
    }
    catch(const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    return 0;
}
