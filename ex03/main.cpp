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
        f2 = intern.makeForm("robotomy request", "Bender");
        f3 = intern.makeForm("presidential pardon", "Ford Prefect");
        f4 = intern.makeForm("unknown form", "Nobody");
    }
    catch(const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    
    
    delete f1;
    delete f2;
    delete f3;

    return 0;
}
