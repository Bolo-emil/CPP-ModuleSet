/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 21:49:47 by ealles            #+#    #+#             */
/*   Updated: 2026/04/01 14:42:16 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
	std::cout << "--- Constructor Tests ---" << std::endl;
	ClapTrap a("Bomba");
	ClapTrap b(a);
	ClapTrap c;
	c = a;

	std::cout << "\n--- Attack Tests ---" << std::endl;
	a.attack("Bob");
	a.attack("Bob");

	std::cout << "\n--- Repair Tests ---" << std::endl;
	a.beRepaired(5);

	std::cout << "\n--- TakeDamage Tests ---" << std::endl;
	a.takeDamage(3);
	a.takeDamage(100);

	std::cout << "\n--- Edge Cases ---" << std::endl;
	a.attack("Bob");
	a.beRepaired(5);

	std::cout << "\n--- Destructor Tests ---" << std::endl;
	return (0);
}