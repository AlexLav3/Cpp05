#pragma once

#include "Bureaucrat.hpp"

class Form {

    private: 
    const std::string name; 
    bool isSigned;
    const int gradeToSign;
    const int gradeToExc; 

    public: 
    //orth form
    Form(std::string name, bool isSigned, int gradeToSign, int gradeToExc);
    ~Form();
    Form& operator=(const Form& other);
    Form(const Form &copy);

    //be signed 
    void beSigned(const Bureaucrat &obj);

    //getters
    const std::string &getName() const;
    const bool &getSigned() const;
    const int &getGradeToSign() const;
    const int &getGradeToExc() const;

    //exceptions
     class GradeTooHighException : public std::exception {
        public: 
            virtual const char* what() const throw();
    };

    class GradeTooLowException : public std::exception {
        public: 
            virtual const char* what() const throw();
    };
};