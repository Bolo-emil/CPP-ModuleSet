/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 12:52:21 by ealles            #+#    #+#             */
/*   Updated: 2026/08/14 15:37:54 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {

	//std::cout << std::numeric_limits<float>(max;
}

ScalarConverter::ScalarConverter(const ScalarConverter& copy)
{
	(void)copy;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other)
{
	if(this != &other)
	{
		
	}
	return (*this);
}

ScalarConverter::~ScalarConverter() {}

void ScalarConverter::convert(const std::string &str)
{
	int type = findType(str);
	switch (type)
	{
	case (0) :
		printImpossible();
		return ;
	case (1):
		return (convertchar(str));
	case (2):
		return (convertint(str));
	case (3):
		return (convertfloat(str));
	case (4):
		return (convertdouble(str));
	case (5):
		return (convertpseudo(str));
}

}

void ScalarConverter::convertchar(const std::string &str)
{
	char c = str[1];
	if (std::isprint(c))
		std::cout << "char: " << c << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;
	std::cout << "int: " << static_cast<int>(c) << std::endl;
	std::cout << std::fixed << std::setprecision(1);
	std::cout << "float: " << static_cast<float>(c) << "f" << std::endl;
	std::cout << "double: " << static_cast<double>(c) << std::endl;
}

void ScalarConverter::convertint(const std::string &str)
{
	std::istringstream j(str);
	long long p;
	j >> p;
	if (j.fail() || !j.eof() || p < INT_MIN || p > INT_MAX) {
		printImpossible();
		return ;
	}
	int i = static_cast<int>(p);
	if (i < 0 || i > 127)
		std::cout << "char: impossible" << std::endl;
	else if (std::isprint(static_cast<char>(i)))
		std::cout << "char: " << static_cast<char>(i) << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;
	std::cout << "int: " << i << std::endl;
	std::cout << "float: " << static_cast<float>(i) << "f" << std::endl;
	std::cout << "double: " << static_cast<double>(i) << std::endl;
}

void ScalarConverter::convertfloat(const std::string &str)
{
	std::string rm_f = str.substr(0, str.size() - 1);
	std::istringstream j(rm_f);
	float f;
	j >> f;
	if (j.fail() || !j.eof()) {
		printImpossible();
		return ;
	}
	if (std::isprint(static_cast<char>(f)))
		std::cout << "char: " << static_cast<char>(f) << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;
	std::cout << "int: " << static_cast<int>(f) << std::endl;
	std::cout << "float: " << std::fixed << std::setprecision(1) << f << "f" << std::endl;
	std::cout << "double: " << std::fixed << std::setprecision(1) << static_cast<double>(f) << std::endl;
}

void ScalarConverter::convertdouble(const std::string &str)
{
	std::istringstream j(str);
	double d;
	j >> d;
	if (j.fail() || !j.eof()) {
		printImpossible();
		return ;
	}
	if (std::isprint(static_cast<char>(d)))
		std::cout << "char: " << static_cast<char>(d) << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;
	std::cout << "int: " << static_cast<int>(d) << std::endl;
	std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(d) << "f" << std::endl;
	std::cout << "double: " << std::fixed << std::setprecision(1) << d << std::endl;
}

void ScalarConverter::convertpseudo(const std::string &str)
{
	if (str == "nan" || str == "-inf" || str == "+inf")
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: " << str << "f" << std::endl;
		std::cout << "double: " << str << std::endl;
	}
	else
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: " << str << std::endl;
		std::string lul = str;
		std::cout << "double: " << lul.erase(str.length() - 1) << std::endl;
	}
}

int ScalarConverter::findType(const std::string &str)
{
	bool	hasDigits = false;
	bool	hasDot = false;
	size_t	i = 0;
	
	if (str == "nan" || str == "nanf" || str == "inf" || str == "+inf" || str == "-inf" || str == "inff" || str == "+inff" || str == "-inff")
		return (5);
	if (str.size() == 3 && str[0] == '\'' && str[2] == '\'')
		return (1);
	if (str[i] == '+' || str[i] == '-')
		++i;
	while (i < str.size())
	{
		if (std::isdigit(str[i]))
		{
			hasDigits = true;
		}
		else if (str[i] == '.' && !hasDot)
		{
			hasDot = true;
		}
		else if (str[i] == 'f' && hasDot && i == str.size() - 1)
		{
			return (hasDigits ? 3 : 0);
		}
		else
		{
			return (0);
		}
		++i;
	}
	if (!hasDigits)
		return (0);
	if (hasDot)
		return (4);
	return (2);
}

bool is_digits(const std::string &str)
{
	return (str.find_first_not_of("0123456789") == std::string::npos);
}

void ScalarConverter::printImpossible()
{
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	std::cout << "float: impossible" << std::endl;
	std::cout << "double: impossible" << std::endl;
}
