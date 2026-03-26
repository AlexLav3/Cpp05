#include "AForm.hpp"

//orth form
AForm::AForm(std::string name, bool isSigned, int gradeToSign, int gradeToExc)
	: name(name), isSigned(isSigned), gradeToSign(gradeToSign),
		gradeToExc(gradeToExc)
{
    if (gradeToSign < 1 || gradeToExc < 1)
        throw GradeTooHighException();
    if (gradeToSign > 150 || gradeToExc > 150)
    	throw GradeTooLowException();
	
//std::cout << "Form constructor called" << std::endl;
}

AForm::AForm(const AForm &copy)
	: name(copy.name), gradeToSign(copy.gradeToSign),
		gradeToExc(copy.gradeToExc)
{
	isSigned = copy.isSigned;
}

AForm::~AForm()
{
   // std::cout << "Deconstructed " << getName() << std::endl;
}

AForm &AForm::operator=(const AForm &other)
{
	if (this != &other)
		isSigned = other.isSigned;
	return (*this);
}

void AForm::execute(Bureaucrat const & executor) const
{
    if (!isSigned)
        throw NotSignedException();

    if (executor.getGrade() > this->gradeToExc)
        throw GradeTooLowException();

    executeAction();
}

//signed
void AForm::beSigned(const Bureaucrat &obj)
{
    if(obj.getGrade() <= this->gradeToSign)
        this->isSigned = true;
    else 
        throw GradeTooLowException();
}

//getters
const std::string &AForm::getName() const
{
	return (this->name);
}

int AForm::getGradeToExc() const
{
	return (this->gradeToExc);
}

const int &AForm::getGradeToSign() const
{
	return (this->gradeToSign);
}

bool AForm::getSigned() const
{
	return (this->isSigned);
}

//ex
const char *AForm::GradeTooHighException::what() const throw()
{
	return ("Grade too high");
}

const char *AForm::GradeTooLowException::what() const throw()
{
	return ("Grade too low");
}

const char *AForm::NotSignedException::what() const throw()
{
	return ("Not signed");
}
