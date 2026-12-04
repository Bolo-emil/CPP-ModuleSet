/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 15:23:13 by ealles            #+#    #+#             */
/*   Updated: 2026/04/01 16:14:55 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main(void)
{
	std::cout << "=== Constructing robots ===" << std::endl;
	ClapTrap clap("Clappy");
	ScavTrap scav("Scrapy");
	FragTrap frag("Fraggy");

	std::cout << std::endl << "=== Attack tests ===" << std::endl;
	clap.attack("a dummy");
	scav.attack("a dummy");
	frag.attack("a dummy");

	std::cout << std::endl << "=== Damage and repair tests ===" << std::endl;
	clap.takeDamage(5);
	clap.beRepaired(3);
	scav.takeDamage(50);
	scav.beRepaired(20);
	frag.takeDamage(80);
	frag.beRepaired(40);

	std::cout << std::endl << "=== Special abilities ===" << std::endl;
	scav.guardGate();
	frag.highFivesGuys();

	std::cout << std::endl << "=== Edge case: ClapTrap exhausted ===" << std::endl;
	ClapTrap weakling("Weakling");
	for (int i = 0; i < 10; i++)
		weakling.attack("target");
	weakling.attack("target");
	weakling.beRepaired(5);

	std::cout << std::endl << "=== Edge case: taking lethal damage ===" << std::endl;
	ClapTrap dying("Bomba");
	dying.takeDamage(9999);
	dying.attack("target");
	dying.beRepaired(5);

	std::cout << std::endl << "=== Destructors (reverse order) ===" << std::endl;
	return (0);
}