/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 12:52:17 by ealles            #+#    #+#             */
/*   Updated: 2026/08/14 15:36:56 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

void testScalarConverter();

int	main(int argc, char **argv)
{
	if (argc != 2)
		return (1);
	ScalarConverter::convert(argv[1]);
//	testScalarConverter();
	return (0);
}

void testScalarConverter()
{
	const std::string tests[] = {
		// Char
		"'a'",
		"'Z'",
		"'0'",
		"'*'",

		// Int
		"42",
		"0",
		"-42",
		"+42",
		"2147483647",
		"-2147483648",
		"2147483648",
		"-2147483649",

		// Double
		"42.0",
		"0.0",
		"-42.5",
		"+42.5",
		"3.14159",
		"1.0",
		"-0.0",
		".5",
		"5.",
		"1.2.3",

		// Float
		"42.0f",
		"0.0f",
		"-42.5f",
		"+42.5f",
		"3.14159f",
		".5f",
		"5.f",
		"1.2.3f",

		// Pseudo-literals
		"nan",
		"nanf",
		"+inf",
		"-inf",
		"+inff",
		"-inff",

		// Invalid
		"",
		"abc",
		"hello",
		"42abc",
		"42ff",
		"f",
		".",
		"+",
		"-",
		"--42",
		"++42",
		"12.fabc"
	};

	const size_t count = sizeof(tests) / sizeof(tests[0]);

	for (size_t i = 0; i < count; ++i)
	{
		std::cout << "========================================\n";
		std::cout << "Testing: [" << tests[i] << "]\n";
		ScalarConverter::convert(tests[i]);
	}

	std::cout << "========================================\n";
}
