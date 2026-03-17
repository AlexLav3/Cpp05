#include "Form.hpp"

//orth form
Form::Form(std::string name, bool isSigned, int gradeToSign, int gradeToExc)
	: name(name), isSigned(isSigned), gradeToSign(gradeToSign),
		gradeToExc(gradeToExc)
{
    if (gradeToSign < 1 || gradeToExc < 1)
        throw GradeTooHighException();
    if (gradeToSign > 150 || gradeToExc > 150)
    	throw GradeTooLowException();
	
std::cout << "Form constructor called" << std::endl;
}

Form::Form(const Form &copy)
	: name(copy.name), gradeToSign(copy.gradeToSign),
		gradeToExc(copy.gradeToExc)
{
	isSigned = copy.isSigned;
}

Form::~Form()
{
   // std::cout << "Deconstructed " << getName() << std::endl;
}

Form &Form::operator=(const Form &other)
{
	if (this != &other)
		isSigned = other.isSigned;
	return (*this);
}

//signed
void Form::beSigned(const Bureaucrat &obj)
{
    if(obj.getGrade() <= this->gradeToSign)
        this->isSigned = true;
    else 
        throw GradeTooLowException();
}

//getters
const std::string &Form::getName() const
{
	return (this->name);
}

const int &Form::getGradeToExc() const
{
	return (this->gradeToExc);
}

const int &Form::getGradeToSign() const
{
	return (this->gradeToSign);
}

const bool &Form::getSigned() const
{
	return (this->isSigned);
}

//ex
const char *Form::GradeTooHighException::what() const throw()
{
	return ("Grade too high");
}

const char *Form::GradeTooLowException::what() const throw()
{
	return ("Grade too low");
}
