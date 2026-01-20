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

    f1 = intern.makeForm("shrubbery creation", "Home");
    f2 = intern.makeForm("robotomy request", "Bender");
    f3 = intern.makeForm("presidential pardon", "Ford Prefect");
    f4 = intern.makeForm("unknown form", "Nobody");

    delete f1;
    delete f2;
    delete f3;
    delete f4;

    return 0;
}
