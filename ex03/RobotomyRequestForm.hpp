#pragma once 
#include "AForm.hpp"


class RobotomyRequestForm : public AForm
{
    private: 
    std::string target;
    
    public:
    RobotomyRequestForm(std::string target);
    ~RobotomyRequestForm();
    RobotomyRequestForm& operator=(const RobotomyRequestForm& other);
    RobotomyRequestForm(const RobotomyRequestForm &copy);
    
    void executeAction() const;
};