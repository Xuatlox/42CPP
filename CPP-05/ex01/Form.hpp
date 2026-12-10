#ifndef FORM_HPP
#define FORM_HPP

#include <string>
#include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
public:
	Form();
	Form(const Form &other);
	Form(const std::string &name, int signGrade, int execGrade);
	Form &operator=(const Form &other);
	~Form();

	std::string	getName() const;
	bool	getSign() const;
	int	getSignGrade() const;
	int	getExecGrade() const;
	void	beSigned(const Bureaucrat &b);

private:
	const std::string	_name;
	bool	sign;
	const int	_signGrade;
	const int	_execGrade;

	class GradeTooHighException : public std::exception
	{
	public:
		virtual const char* what() const throw();
	};

	class GradeTooLowException : public std::exception
	{
	public:
		virtual const char* what() const throw();
	};
};

std::ostream &operator<<(std::ostream &os, const Form &f);

#endif
