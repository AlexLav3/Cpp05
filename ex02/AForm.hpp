#pragma once
#include "Bureaucrat.hpp"

class AForm {

    private: 
    const std::string name; 
    bool isSigned;
    const int gradeToSign;
    const int gradeToExc; 

    public: 
    //orth form
    AForm(std::string name, bool isSigned, int gradeToSign, int gradeToExc);
    virtual ~AForm();
    virtual void executeAction() const = 0;
    AForm& operator=(const AForm& other);
    AForm(const AForm &copy);

    //be signed 
    void beSigned(const Bureaucrat &obj);
    void execute(Bureaucrat const & executor) const;

    //getters
    const std::string &getName() const;
    const int &getGradeToSign() const;
    int getGradeToExc() const;
    bool getSigned() const;

    //exceptions
     class GradeTooHighException : public std::exception {
        public: 
            virtual const char* what() const throw();
    };

    class GradeTooLowException : public std::exception {
        public: 
            virtual const char* what() const throw();
    };

    class NotSignedException : public std::exception {
        public: 
            virtual const char* what() const throw();
    };
};