#pragma once 
#include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
    private: 
    std::string target;

    public:
    PresidentialPardonForm(std::string target);
    ~PresidentialPardonForm();
    PresidentialPardonForm& operator=(const PresidentialPardonForm& other);
    PresidentialPardonForm(const PresidentialPardonForm &copy);
    
    void executeAction() const;

};