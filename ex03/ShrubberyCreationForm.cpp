#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
    : AForm("ShrubberyCreationForm", 145, 137), target(target)
{}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
    : AForm(other), target(other.target)
{}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
    if (this != &other)
        this->target = other.target;
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::execute(const Bureaucrat& executor) const
{
    AForm::execute(executor);
    std::ofstream file((target + "_shrubbery").c_str());
    if (!file) {
        std::cout << "can't open file" << std::endl;
        return ;
    }

        file <<
        "      /\\      \n"
        "     /**\\     \n"
        "    /****\\    \n"
        "   /******\\   \n"
        "  /********\\  \n"
        "      ||      \n"
        "      ||      \n";

    file.close();
}
