/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 15:12:54 by ealles            #+#    #+#             */
/*   Updated: 2026/04/01 15:59:23 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap(100, 50, 20, "bot") {
	std::cout << "ScavTrap Default constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &F) : ClapTrap(F.hitpoints, F.energypoints, F.attackdamage, F.name) {
	std::cout << "ScavTrap Copy constructor called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &F) {
	std::cout << "ScavTrap Copy assignment operator called" << std::endl;
	if (this != &F)
	{
		this->name = F.name;
		this->hitpoints = F.hitpoints;
		this->energypoints = F.energypoints;
		this->attackdamage = F.attackdamage;
	}
	return *this;
}

ScavTrap::~ScavTrap() {
	std::cout << "ScavTrap " << name << " destructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string n) : ClapTrap(100, 50, 20, n) {
	std::cout << "ScavTrap Default constructor called" << std::endl;
}

void	ScavTrap::guardGate(void) {
	std::cout << "ScavTrap is now gatekeeping" << std::endl;
}

void	ScavTrap::attack(const std::string& target) {
	if (hitpoints > 0 && energypoints > 0)
	{
		energypoints--;
		std::cout << "ScavTrap " << name << " attacks " << target << ", causing " << attackdamage << " points of damage!" << std::endl;
	}
	else
		std::cout << "ScavTrap " << name << " can't attack" << std::endl;
}
