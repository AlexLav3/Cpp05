#pragma once

#include <iostream>
#include <string>
#include <exception>
#include <fstream> 
#include <ctime>
#include <cstdlib> 
#include <fstream>

class AForm;
class Bureaucrat
{
    private: 

    const std::string name;
    int grade;
    
    public: 

    //new function for this ex:
    void signForm(AForm &form);

    //orthodox canonical form 
    Bureaucrat(const std::string& name, int grade);
    ~Bureaucrat();
    Bureaucrat(const Bureaucrat &copy);
    Bureaucrat& operator=(const Bureaucrat& other);

    //getters
    const std::string &getName() const;
    int getGrade() const;
    void executeForm(AForm const &form) const;
    //increment/decrement grade
    void incrementGrade(int amount);
    void decrementGrade(int amount);

    //exception classes 
    class GradeTooHighException : public std::exception {
        public: 
            virtual const char* what() const throw();
    };

    class GradeTooLowException : public std::exception {
        public: 
            virtual const char* what() const throw();
    };
};

//operator overload
std::ostream &operator<<(std::ostream &out, const AForm &form);