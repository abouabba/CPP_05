#include "RobotomyRequestForm.hpp"
#include <iostream>
#include <cstdlib>  // rand
#include <ctime>    // time

RobotomyRequestForm::RobotomyRequestForm(const std::string& target)
    : AForm("RobotomyRequestForm", 72, 45), target(target)
{
    std::srand(std::time(NULL)); // seed random once
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
    : AForm(other), target(other.target)
{}

RobotomyRequestForm&
RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
    if (this != &other)
        this->target = other.target;
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::executeAction() const
{
    std::cout << "* DRRRRRRRRRR DRILLING NOISES *" << std::endl;

    if (std::rand() % 2)
        std::cout << target << " has been robotomized successfully 🤖" << std::endl;
    else
        std::cout << "Robotomy failed on " << target << std::endl;
}
