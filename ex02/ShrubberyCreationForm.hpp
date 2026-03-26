#pragma once 
#include "AForm.hpp"

class ShrubberyCreationForm : public AForm
{
    private: 
    std::string target;

    public:
    void executeAction() const;
    ShrubberyCreationForm(std::string target);
    ~ShrubberyCreationForm();
    ShrubberyCreationForm& operator=(const ShrubberyCreationForm& other);
    ShrubberyCreationForm(const ShrubberyCreationForm &copy);
};