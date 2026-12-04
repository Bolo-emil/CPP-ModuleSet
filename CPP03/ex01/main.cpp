/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 15:22:57 by ealles            #+#    #+#             */
/*   Updated: 2026/04/01 14:50:04 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
	std::cout << "=== Creating ClapTrap ===" << std::endl;
	ClapTrap clap("Clappy");

	std::cout << "\n=== Creating ScavTrap ===" << std::endl;
	ScavTrap scav("Scavvy");

	std::cout << "\n=== ClapTrap Actions ===" << std::endl;
	clap.attack("enemy");
	clap.takeDamage(5);
	clap.beRepaired(3);

	std::cout << "\n=== ScavTrap Actions ===" << std::endl;
	scav.attack("target");
	scav.takeDamage(50);
	scav.beRepaired(20);
	scav.guardGate();

	std::cout << "\n=== Edge Cases ===" << std::endl;

	ClapTrap tired("Tired");
	for (int i = 0; i < 10; i++)
		tired.attack("dummy");
	tired.attack("dummy");
	tired.beRepaired(5);

	ClapTrap dying("Dying");
	dying.takeDamage(10);
	dying.attack("enemy");
	dying.beRepaired(5);

	std::cout << "\n=== Destruction order ===" << std::endl;
	return (0);
}