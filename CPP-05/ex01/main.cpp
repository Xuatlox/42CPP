#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main()
{
	Bureaucrat	b = Bureaucrat("Bob", 76);
	Form	f = Form("Form A", 75, 80);

	b.signForm(f);
	b.increaseGrade();
	b.signForm(f);
}
