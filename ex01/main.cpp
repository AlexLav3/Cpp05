#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        Bureaucrat first("John", 148);
        Form second("loan", false, 150, 150);
        first.signForm(second);

        Form third("taxes", false, 1, 1);
        first.signForm(third);
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    return 0;
}