#include "Form.hpp"

Form::Form() :
_name("Bob"), sign(false), _signGrade(75), _execGrade(75) {}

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
	return "Form: Grade too high.";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Form: Grade too low.";
}
