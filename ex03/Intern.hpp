#ifndef INTERN_HPP
#define INTERN_HPP

#include <string>
#include "AForm.hpp"

class Intern
{
    private:
        AForm* makeshrubbery(const std::string t);
        AForm* makerobotomy(const std::string t);
        AForm* makepresidential(const std::string t);
    public:
        Intern();
        Intern(const Intern& other);
        Intern& operator=(const Intern& other);
        ~Intern();
        AForm* makeForm(const std::string formName, const std::string target);
};

#endif


