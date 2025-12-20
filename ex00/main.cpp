# include "Bureaucrat.hpp"


int main()
{
    try
    {
        Bureaucrat a("Alice", 3);
        std::cout << a << std::endl;

        a.incrementGrade();
        std::cout << a << std::endl;

        a.incrementGrade(); // غادي ترمي exception
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
}
