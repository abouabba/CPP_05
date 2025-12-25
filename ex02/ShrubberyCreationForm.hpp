# ifndef SHRUBBERYCREATIONFORM_HPP
# define SHRUBBERYCREATIONFORM_HPP


# include <iostream>
# include "AForm.hpp"


class ShrubberyCreationForm : public AForm
{
    public:
        std::string target;
    public:
        ShrubberyCreationForm(std::string target);
        ShrubberyCreationForm(const AForm &other);
        ShrubberyCreationForm& operator=(const AForm &other);
        ~ShrubberyCreationForm();
};

# endif