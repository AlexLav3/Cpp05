#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat(const std::string& name, int grade) : name(name)
{
    if (grade < 1)
        throw GradeTooHighException();
    if (grade > 150)
        throw GradeTooLowException();
    this->grade = grade;
}

Bureaucrat::~Bureaucrat()
{
   // std::cout << "Deconstructed " << getName() << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat &copy) : name(copy.name)
{
    grade = copy.grade;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this != &other)
		grade = other.grade;
	return (*this);
}

void Bureaucrat::signForm(AForm &form)
{
    try
    {
        form.beSigned(*this);
        std::cout << this->getName() << " signed " << form.getName() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << this->getName() << " couldn't sign " << form.getName() << " because " << e.what() << std::endl;
    }
}

const std::string &Bureaucrat::getName() const
{
	return (this->name);
}

int Bureaucrat::getGrade() const
{
	return (this->grade);
}

void Bureaucrat::incrementGrade(int amount)
{
    if (grade - amount < 1)
        throw GradeTooHighException();
    grade -= amount;
}

void Bureaucrat::decrementGrade(int amount)
{
    if (grade + amount > 150)
        throw GradeTooLowException();
    grade += amount;
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
    return "Grade too high";
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
    return "Grade too low";
}

void Bureaucrat::executeForm(AForm const &form) const
{
    try
    {
        form.execute(*this);
        std::cout << getName() << " executed " << form.getName() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << getName() << " couldn't execute "
                  << form.getName() << " because "
                  << e.what() << std::endl;
    }
}

std::ostream &operator<<(std::ostream &out, const AForm &form)
{
    out << form.getName()
        << ", signed: " << form.getSigned()
        << ", grade to sign: " << form.getGradeToSign()
        << ", grade to exec: " << form.getGradeToExc();
    return out;
}
