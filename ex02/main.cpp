#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include <iostream>

int main()
{
    std::cout << "===== TEST 1: Successful signing =====" << std::endl;
    try
    {
        Bureaucrat alice("Alice", 5);
        AForm tax("TaxForm", 10, 20);

        std::cout << alice << std::endl;
        std::cout << tax << std::endl;

        alice.signForm(tax);

        std::cout << tax << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception caught in main: " << e.what() << std::endl;
    }

    std::cout << "\n===== TEST 2: Failed signing (grade too low) =====" << std::endl;
    try
    {
        Bureaucrat bob("Bob", 50);
        AForm secret("SecretForm", 10, 10);

        std::cout << bob << std::endl;
        std::cout << secret << std::endl;

        bob.signForm(secret);

        std::cout << secret << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception caught in main: " << e.what() << std::endl;
    }

    std::cout << "\n===== TEST 3: Invalid Form grades =====" << std::endl;
    try
    {
        AForm invalid("InvalidForm", 0, 200);
    }
    catch (std::exception &e)
    {
        std::cout << "Exception caught in main: " << e.what() << std::endl;
    }

    return 0;
}
