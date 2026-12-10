#include "RobotomyRequestForm.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

RobotomyRequestForm::RobotomyRequestForm() :
AForm("RobotomyForm", 72, 45), _target("target") {};

RobotomyRequestForm::RobotomyRequestForm(const std::string& target) :
AForm("RobotomyForm", 72, 45), _target(target) {}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm const &other) :
AForm(other), _target(other._target) {}

RobotomyRequestForm& RobotomyRequestForm::operator=(RobotomyRequestForm const &other)
{
	if (this != &other)
		sign = other.sign;
	return *this;
}

RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::beExecuted() const
{
	std::cout << "Bzzzz... Grrrrrrr... Dziiiiiiiiiiit..." << std::endl;
	std::srand(std::time(NULL));
	if (rand() % 2)
		std::cout << _target << " has been successfully robotomized" << std::endl;
	else
		std::cout << _target << " painfully failed to be robotomized" << std::endl;
}
