/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 12:52:25 by ealles            #+#    #+#             */
/*   Updated: 2026/08/14 15:36:07 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>
#include <iomanip>
#include <exception>
#include <limits.h>
#include <cfloat>
#include <sstream>

class ScalarConverter
{
	public:
		static void convert(const std::string &str);

	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter& copy);
		ScalarConverter& operator=(const ScalarConverter& other);
		~ScalarConverter();
		static int findType(const std::string &str);
		static void convertchar(const std::string &str);
		static void convertfloat(const std::string &str);
		static void convertint(const std::string &str);
		static void convertdouble(const std::string &str);
		static void convertpseudo(const std::string &str);
		static void	printImpossible();

};

bool is_digits(const std::string &str);

#endif
