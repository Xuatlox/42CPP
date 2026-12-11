#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm() :
AForm("ShrubberyForm", 145, 137), _target("target") {};

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target) :
AForm("ShrubberyForm", 145, 137), _target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const &other) :
AForm(other), _target(other._target) {}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(ShrubberyCreationForm const &other)
{
	if (this != &other)
		sign = other.sign;
	return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::beExecuted() const
{
	std::ofstream	s((_target + "_shrubbery").c_str(), std::ios::app);
	if (!s.is_open())
		throw std::runtime_error("Cannot open file for writing");
	s << "       _-_" << std::endl << "	/~~   ~~\\" << std::endl;
	s << " /~~         ~~\\" << std::endl << "{               }" << std::endl;
	s << " \\  _-     -_  /" << std::endl << "      \\\\ //" << std::endl;
	s << "       | |" << std::endl << "       | |" << std::endl;
	s << "      // \\\\" << std::endl << std::endl;
}
