#ifndef FORM_HPP
#define FORM_HPP

#include <string>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
public:
	AForm();
	AForm(const AForm &other);
	AForm(const std::string &name, int signGrade, int execGrade);
	AForm &operator=(const AForm &other);
	virtual ~AForm();

	std::string getName() const;
	bool getSign() const;
	int getSignGrade() const;
	int getExecGrade() const;
	void beSigned(const Bureaucrat &b);
	void execute(Bureaucrat const &executor) const;
	virtual void beExecuted() const = 0;

protected:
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

std::ostream &operator<<(std::ostream &os, const AForm &f);

#endif
