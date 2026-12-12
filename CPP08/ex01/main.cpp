/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/31 13:10:51 by ealles            #+#    #+#             */
/*   Updated: 2026/09/10 15:39:33 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Span.hpp"

int main()
{
	Span sp(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
	std::cout << "Longest: " << sp.longestSpan() << std::endl;

	try
	{
		sp.addNumber(42);
	}
	catch (std::exception &e)
	{
		std::cout << "Full: " << e.what() << std::endl;
	}

	Span big(10000);
	std::vector<int> numbers;
	for (int i = 0; i < 10000; i++)
		numbers.push_back(i);
	big.addcontainer(&numbers);
	std::cout << "10k shortest: " << big.shortestSpan() << std::endl;
	std::cout << "10k longest: " << big.longestSpan() << std::endl;

	Span empty(5);
	try
	{
		empty.shortestSpan();
	}
	catch (std::exception &e)
	{
		std::cout << "Empty: " << e.what() << std::endl;
	}

	return 0;
}

// int main()
// {
// 	Span sp = Span(5);
// 	sp.addNumber(6);
// 	sp.addNumber(3);
// 	sp.addNumber(17);
// 	sp.addNumber(9);
// 	sp.addNumber(11);
// 	std::cout << sp.shortestSpan() << std::endl;
// 	std::cout << sp.longestSpan() << std::endl;
// 	return 0;
// }

