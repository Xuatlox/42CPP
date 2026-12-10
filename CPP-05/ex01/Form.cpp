#include "Form.hpp"
#include <ostream>

Form::Form() :
_name("Bob"), sign(false), _signGrade(75), _execGrade(75) {}

Form::Form(const std::string &name, const int signGrade, const int execGrade) :
_name(name), sign(false), _signGrade(signGrade), _execGrade(execGrade) {}

Form::Form(const Form &other) :
_name(other._name), sign(other.sign), _signGrade(other._signGrade),
_execGrade(other._execGrade) {}

Form &Form::operator=(const Form &other)
{
	if (this != &other)
		sign = other.sign;
	return *this;
}

Form::~Form() {}

std::string Form::getName() const
{
	return _name;
}

bool Form::getSign() const
{
	return sign;
}

int Form::getSignGrade() const
{
	return _signGrade;
}

int Form::getExecGrade() const
{
	return _execGrade;
}

void Form::beSigned(const Bureaucrat &b)
{
	if (_signGrade < b.getGrade())
		throw GradeTooLowException();
	sign = true;
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "Form: Bureaucrat's grade too high.";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Form: Bureaucrat's grade too low.";
}

std::ostream &operator<<(std::ostream &os, const Form &f)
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
