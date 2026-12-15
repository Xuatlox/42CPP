#include "ScalarConverter.hpp"
#include <iostream>
#include <sstream>

void ScalarConverter::convert(std::string str)
{
	int integerVal;
	float floatVal;
	double doubleVal;

	std::istringstream	ssInt(str);
	ssInt >> integerVal;
	if (ssInt.fail() || !ssInt.eof())
		std::cerr << "int: impossible" << std::endl;
	else
		std::cout << "int: " << integerVal << std::endl;
	std::istringstream	ssFloat(str);
	ssFloat >> floatVal;
	if (ssFloat.fail() || !ssFloat.eof())
		std::cerr << "float: impossible" << std::endl;
	else
		std::cout << "float: " << floatVal << std::endl;
	std::istringstream	ssDouble(str);
	ssDouble >> doubleVal;
	if (ssDouble.fail() || !ssDouble.eof())
		std::cerr << "double: impossible" << std::endl;
	else
		std::cout << "double: " << doubleVal << std::endl;
}
