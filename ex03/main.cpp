#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    std::srand(std::time(NULL));

    Intern intern;
    Bureaucrat boss("Boss", 1);
    Bureaucrat low("Low", 150);

    AForm* form;

    form = intern.makeForm("shrubbery creation", "home");
    if (form)
    {
        low.signForm(*form);     // fail
        boss.signForm(*form);    // success

        low.executeForm(*form);  // fail
        boss.executeForm(*form); // success

        delete form;
    }

    form = intern.makeForm("robotomy request", "Bender");
    if (form)
    {
        boss.signForm(*form);
        boss.executeForm(*form); // 50% success

        delete form;
    }
    form = intern.makeForm("presidential pardon", "Arthur");
    if (form)
    {
        boss.signForm(*form);
        boss.executeForm(*form);

        delete form;
    }

    form = intern.makeForm("fnsdjkfhdskjfhds", "target");
    if (form)
        delete form;

    return 0;
}