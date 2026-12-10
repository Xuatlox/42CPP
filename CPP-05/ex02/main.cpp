#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int	main()
{
	Bureaucrat	b1("Bob", 75);
	Bureaucrat	b2("Bill", 1);
	ShrubberyCreationForm s("a");
	RobotomyRequestForm r("b");
	PresidentialPardonForm p("c");

	b1.executeForm(s);
	b1.executeForm(r);
	b1.executeForm(p);
	b2.executeForm(s);
	b2.executeForm(r);
	b2.executeForm(p);
}
