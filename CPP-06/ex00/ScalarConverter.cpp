#include "ScalarConverter.hpp"
#include <cfloat>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <climits>
#include <limits>

static bool isNumber(const std::string &str)
{
	int	i = 0;
	while (str[i] && str[i] != '.')
	{
		if (!isdigit(str[i]))
			return false;
		++i;
	}
	if (str[i] == '.')
		++i;
	while (str[i])
	{
		if (str[i] == 'f' && !str[i + 1])
			return true;
		if (!isdigit(str[i]))
			return false;
		++i;
	}
	return true;
}

static void	parseString(const std::string &str)
{
	if (str.empty())
		throw "Empty argument given";
	if (!isdigit(str[0]) && str.length() != 1 && !(str[0] == '\'' && str[1] && str[2] == '\'') && !isNumber(str))
		throw "Invalid argument given";
}

static void	isSpecial(std::string str)
{
	if (str == "nan" || str == "nanf")
		std::cout << "char: impossible" << std::endl << "int: impossible" << std::endl
			<< "float: nanf" << std::endl << "double: nan" << std::endl;
	else if (str == "-inf" || str == "-inff")
		std::cout << "char: impossible" << std::endl << "int: impossible" << std::endl
			<< "float: -inff" << std::endl << "double: -inf" << std::endl;
	else if (str == "inf" || str == "inff" || str == "+inf" || str == "+inff")
		std::cout << "char: impossible" << std::endl << "int: impossible" << std::endl
			<< "float: inff" << std::endl << "double: inf" << std::endl;
}

void ScalarConverter::convert(const std::string &str)
{
	double doubleVal;

	try {
		parseString(str);
	}
	catch (const std::string &err) {
		std::cout << err << std::endl;
		return ;
	}
	isSpecial(str);
	std::istringstream	ss(str);
	ss >> doubleVal;
	if (ss.fail())
	{
		std::cerr << "String stream extraction failed" << std::endl;
		return ;
	}
	if (doubleVal < 0 || doubleVal > 127)
		std::cout << "char: impossible" << std::endl;
	else if (!isprint(static_cast<char>(doubleVal)))
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: " << static_cast<char>(doubleVal) << std::endl;
	if (doubleVal < INT_MIN || doubleVal > INT_MAX)
		std::cout << "int: impossible" << std::endl;
	else
		std::cout << "int: " << static_cast<int>(doubleVal) << std::endl;
	if (doubleVal < FLT_MIN || doubleVal > FLT_MAX)
		std::cout << "float: impossible" << std::endl;
	else
		std::cout << "float: " << std::setprecision(std::numeric_limits<float>::digits10)
			<< static_cast<float>(doubleVal) << 'f' << std::endl;
	if (doubleVal < DBL_MIN || doubleVal > DBL_MAX)
		std::cout << "double: impossible" << std::endl;
	else
		std::cout << "double: " << std::setprecision(std::numeric_limits<double>::digits10) << doubleVal << std::endl;
}
