#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int main()
{
    std::cout << "===== TEST 1: Successful signing =====\n" << std::endl;
    try
    {
        Bureaucrat alice("Alice", 5);
        Form tax("TaxForm", 10, 20);

        std::cout << alice << std::endl;
        std::cout << tax << std::endl;

        alice.signForm(tax);

        std::cout << tax << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception caught in main: " << e.what() << std::endl;
    }

    std::cout << "\n\n\n===== TEST 2: Failed signing (grade too low) =====\n" << std::endl;
    try
    {
        Bureaucrat bob("Bob", 50);
        Form secret("SecretForm", 10, 10);

        std::cout << bob << std::endl;
        std::cout << secret << std::endl;

        bob.signForm(secret);

        std::cout << secret << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception caught in main: " << e.what() << std::endl;
    }

    std::cout << "\n\n\n===== TEST 3: Invalid form grades =====\n" << std::endl;
    try
    {
        Form invalid("InvalidForm", 0, 200);
    }
    catch (std::exception &e)
    {
        std::cout << "Exception caught in main: " << e.what() << std::endl;
    }

    return 0;
}
