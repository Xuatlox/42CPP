#include "AForm.hpp"
#include <ostream>

AForm::AForm() :
_name("Bob"), sign(false), _signGrade(75), _execGrade(75) {}

AForm::AForm(const std::string &name, const int signGrade, const int execGrade) :
_name(name), sign(false), _signGrade(signGrade), _execGrade(execGrade) {}

AForm::AForm(const AForm &other) :
_name(other._name), sign(other.sign), _signGrade(other._signGrade),
_execGrade(other._execGrade) {}

AForm &AForm::operator=(const AForm &other)
{
	if (this != &other)
		sign = other.sign;
	return *this;
}

AForm::~AForm() {}

std::string AForm::getName() const
{
	return _name;
}

bool AForm::getSign() const
{
	return sign;
}

int AForm::getSignGrade() const
{
	return _signGrade;
}

int AForm::getExecGrade() const
{
	return _execGrade;
}

void AForm::beSigned(Bureaucrat const &executor)
{
	if (_signGrade < executor.getGrade())
		throw GradeTooLowException();
	sign = true;
}

void AForm::execute(Bureaucrat const &executor) const
{
	if (_execGrade < executor.getGrade())
		throw GradeTooLowException();
	this->beExecuted();
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return "Form: Bureaucrat's grade too high.";
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Form: Bureaucrat's grade too low.";
}

std::ostream &operator<<(std::ostream &os, const AForm &f)
{
	os << f.getName();
	if (f.getSign())
		os << " is signed. " << std::endl;
	else
		os << " is not signed. " << std::endl;
	os << "Sign min grade: " << f.getSignGrade() << std::endl;
	os << "Exec min grade: " << f.getExecGrade() << std::endl;
	return os;
}
