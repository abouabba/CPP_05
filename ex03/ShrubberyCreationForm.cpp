#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
    : AForm("ShrubberyCreationForm", 145, 137, target)
{}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
    : AForm(other)
{}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
    if (this != &other)
        AForm::operator=(other);
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::execute(const Bureaucrat& executor) const
{
    AForm::execute(executor);
    std::ofstream file((getTarget() + "_shrubbery").c_str());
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
