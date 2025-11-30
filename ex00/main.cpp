# include "Bureaucrat.hpp"

int main()
{
    Bureaucrat a("Alice", 10);
    std::cout << a.getName() << " has grade " << a.getGrade() << std::endl;

    Bureaucrat b(a);
    std::cout << b.getName() << " has grade " << b.getGrade() << std::endl;

    Bureaucrat c("Charlie", 42);
    c = a;
    std::cout << c.getName() << " has grade " << c.getGrade() << std::endl;

    return 0;
}
