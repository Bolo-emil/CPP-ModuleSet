/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 21:50:03 by ealles            #+#    #+#             */
/*   Updated: 2026/04/01 14:54:03 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : name("bot"), hitpoints(10), energypoints(10), attackdamage(0) {
	std::cout << "Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &F) {
	std::cout << "Copy constructor called" << std::endl;
	*this = F;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &F) {
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &F)
	{
		name = F.name;
		hitpoints = F.hitpoints;
		energypoints = F.energypoints;
		attackdamage = F.attackdamage;;
	}
	return *this;
}

ClapTrap::~ClapTrap() {
	std::cout << "ClapTrap " << name << " destructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string n) : name(n), hitpoints(10), energypoints(10), attackdamage(0) {
	std::cout << "ClapTrap " << name << " constructor called" << std::endl;
}

ClapTrap::ClapTrap( unsigned int hp, unsigned int ep, unsigned int ad, std::string name) : name(name), hitpoints(hp), energypoints(ep), attackdamage(ad) {
	std::cout << "ClapTrap " << name << " constructor called" << std::endl;
}

void	ClapTrap::attack(const std::string& target) {
	if (hitpoints > 0 && energypoints > 0)
	{
		energypoints--;
		std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << attackdamage << " points of damage!" << std::endl;
	}
	else
		std::cout << "ClapTrap " << name << " can't attack" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount) {
	std::cout << "ClapTrap " << name << " takes " << amount << " points of damage!" << std::endl;
	if ((int)amount >= hitpoints)
		hitpoints = 0;
	else
		hitpoints -= amount;
}

void	ClapTrap::beRepaired(unsigned int amount) {
	if (hitpoints > 0 && energypoints > 0)
	{
		energypoints--;
		hitpoints += amount;
		std::cout << "ClapTrap " << name << " repairs " << amount << " points of health!" << std::endl;
	}
}
