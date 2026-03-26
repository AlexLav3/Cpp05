#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main()
{
    std::srand(std::time(NULL));

    try
    {
        Bureaucrat boss("Boss", 1);
        Bureaucrat intern("Intern", 150);

        ShrubberyCreationForm shrub("home");
        RobotomyRequestForm robot("Bender");
        PresidentialPardonForm pardon("Arthur Dent");

        intern.signForm(shrub);   // should fail
        boss.signForm(shrub);     // should succeed

        intern.signForm(robot);   // fail
        boss.signForm(robot);     // succeed

        intern.signForm(pardon);  // fail
        boss.signForm(pardon);    // succeed


        intern.executeForm(shrub); // fail (grade too low)
        boss.executeForm(shrub);   // success (creates file)

        intern.executeForm(robot); // fail
        boss.executeForm(robot);   // 50% success

        intern.executeForm(pardon); // fail
        boss.executeForm(pardon);   // success

        ShrubberyCreationForm unsignedForm("garden");
        boss.executeForm(unsignedForm); // should fail (not signed)
    }
    catch (std::exception &e)
    {
        std::cout << "Fatal error: " << e.what() << std::endl;
    }

    return 0;

    return 0;
}