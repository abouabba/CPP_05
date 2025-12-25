#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
# include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
    protected:
        const std::string name;
        bool isSigned;
        const int gradeToSign;
        const int gradeToExecute;

    public:
        AForm(const std::string& name, int gradeSign, int gradeExecute);
        AForm(const AForm& other);
        AForm& operator=(const AForm& other);
        ~AForm();

        std::string getName() const;
        bool getIsSigned() const;
        int getGradeToSign() const;
        int getGradeToExecute() const;
        void beSigned(const Bureaucrat& b);
        virtual void execute(Bureaucrat const & executor) const = 0;

        class GradeTooHighException : public std::exception {
            public:
                const char* what() const throw() {
                    return "Grade too high";
                }
        };

        class GradeTooLowException : public std::exception {
            public:
                const char* what() const throw() {
                return "Grade too low";
                }
        };

};

std::ostream& operator<<(std::ostream& out, const AForm& b);

#endif
