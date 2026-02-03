#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int main()
{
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
    return 0;
}
