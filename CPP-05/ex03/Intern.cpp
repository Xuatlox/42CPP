#include "Intern.hpp"

#include <iostream>
#include <ostream>

Intern::Intern() {}

Intern::Intern(Intern& other)
{
	(void)	other;
}

Intern& Intern::operator=(const Intern& other)
{
	(void) other;
	return *this;
}

Intern::~Intern() {}

AForm	*Intern::makePresidentialPardonForm(const std::string &target)
{
	return new PresidentialPardonForm(target);
}

AForm	*Intern::makeRobotomyRequestForm(const std::string &target)
{
	return new RobotomyRequestForm(target);
}

AForm	*Intern::makeShrubberyCreationForm(const std::string &target)
{
	return new ShrubberyCreationForm(target);
}

AForm* Intern::makeForm(const std::string &name, const std::string &target)
{
	AForm	*(*funcPtrs[3])(const std::string&) = {&makePresidentialPardonForm,
		&makeRobotomyRequestForm, &makeShrubberyCreationForm};
	std::string	names[3] = {"presidential pardon", "robotomy request", "shrubbery creation"};
	for (int i = 0; i < 3; i++)
		if (names[i] == name)
			return funcPtrs[i](target);
	std::cerr << "No existing " << name << " Form to create." << std::endl;
	return NULL;
}
