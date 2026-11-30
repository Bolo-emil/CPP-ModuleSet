/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 14:25:01 by ealles            #+#    #+#             */
/*   Updated: 2026/03/02 15:39:58 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int	main(void)
{
	int			i = 0;
	PhoneBook	p;
	std::string	input;
	while (i < 8)
	{
		p.cons[i].zerocon();
		i++;
	}
	i = 0;
	while (42)
	{
		std::cout << "Enter ADD, SEARCH or EXIT:" << std::endl;
		if (!std::getline(std::cin, input))
		{
			std::cout << "Error" << std::endl;
			return (1);
		}
		if (input == "ADD")
			i += p.cons[i].add();
		else if (input == "SEARCH")
			search(&p);
		else if (input == "EXIT")
			break ;
		if (i == 8)
			i = 0;
		std::cin.clear();
	}
	return (0);
}