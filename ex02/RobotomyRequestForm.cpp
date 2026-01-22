#include "RobotomyRequestForm.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

RobotomyRequestForm::RobotomyRequestForm() {}

RobotomyRequestForm::RobotomyRequestForm(const std::string& target)
    : AForm("RobotomyRequestForm", 72, 45, target)
{}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
    : AForm(other)
{}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
    if (this != &other)
        AForm::operator=(other);
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::execute(const Bureaucrat& executor) const
{
    std::srand(std::time(NULL));
    AForm::execute(executor);
    std::cout << "* DRRRRRRRRRR DRILLING NOISES *" << std::endl;
    static int rand = std::rand();

    if (rand % 2)
        std::cout << getTarget() << " has been robotomized successfully 🤖" << std::endl;
    else
        std::cout << "Robotomy failed on " << getTarget() << std::endl;
    rand++;
}
