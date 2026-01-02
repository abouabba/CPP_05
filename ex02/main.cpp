// #include "Bureaucrat.hpp"
// #include "ShrubberyCreationForm.hpp"
// #include "RobotomyRequestForm.hpp"
// #include "RobotomyRequestForm.hpp"
// #include "PresidentialPardonForm.hpp"
// #include <iostream>

// int main()
// {
//     try
//     {
//         std::cout << "===== TEST SHRUBBERY =====" << std::endl;

//         Bureaucrat boss("Low", 150);   // أعلى grad
//         boss.executeForm(form);
//         ShrubberyCreationForm form("abouabba");

//         std::cout << boss << std::endl;
//         std::cout << form << std::endl;

//         std::cout << "\n-- Signing form --" << std::endl;
//         boss.signForm(form);

//         std::cout << "\n-- Executing form --" << std::endl;
//         boss.executeForm(form);

//         std::cout << "\nCheck file: home_shrubbery" << std::endl;
//     }
//     catch (std::exception& e)
//     {
//         std::cout << "Exception: " << e.what() << std::endl;
//     }

//     return 0;
// }


// int main()
// {
//     try
//     {
//         Bureaucrat boss("Boss", 1);
//         ShrubberyCreationForm form("home");

//         // ❌ NOT signing the form
//         boss.executeForm(form);
//     }
//     catch (std::exception& e)
//     {
//         std::cout << "Exception caught: " << e.what() << std::endl;
//     }
// }

// int main()
// {
//     try
//     {
//         Bureaucrat boss("Boss", 1);
//         RobotomyRequestForm form("Bender");

//         boss.signForm(form);
//         boss.executeForm(form);
//     }
//     catch (std::exception& e)
//     {
//         std::cout << e.what() << std::endl;
//     }
// }

int main()
{
    // try
    // {
    //     Bureaucrat president("President", 1);
    //     PresidentialPardonForm form("Arthur Dent");

    //     std::cout << president << std::endl;
    //     std::cout << form << std::endl;

    //     president.signForm(form);
    //     president.executeForm(form);
    // }
    // catch (std::exception& e)
    // {
    //     std::cout << "Exception: " << e.what() << std::endl;
    // }
    return 0;
}