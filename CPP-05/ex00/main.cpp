#include <iostream>
#include <ostream>

#include "Bureaucrat.hpp"

int main()
{
	try
	{
		Bureaucrat a = Bureaucrat("Joe", 1);
		Bureaucrat b = Bureaucrat("Bill", 150);
		// a.increaseGrade();
		// b.decreaseGrade();
	}
	catch (std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}
}
