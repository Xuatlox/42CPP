#ifndef INTERN_HPP
#define INTERN_HPP

#include <string>
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

class Intern
{
public:
	Intern();
	Intern(Intern &other);
	Intern &operator=(const Intern &other);
	~Intern();

	static	AForm	*makeForm(const std::string &name, const std::string &target);
private:
	static	AForm	*makeRobotomyRequestForm(const std::string &target);
	static	AForm	*makeShrubberyCreationForm(const std::string &target);
	static	AForm	*makePresidentialPardonForm(const std::string &target);
};

#endif
