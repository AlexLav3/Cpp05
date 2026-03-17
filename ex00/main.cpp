#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat first("coco", 10);

        std::cout << first.getName() << " has starting grade: " << first.getGrade() << std::endl;

        first.decrementGrade(20);
        std::cout << first.getGrade() << std::endl;

        first.incrementGrade(1);
        std::cout << first.getGrade() << std::endl;

        first.incrementGrade(1000); //grade too high exception
        //first.decrementGrade(1000); //grade too low exception 
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    return 0;
}